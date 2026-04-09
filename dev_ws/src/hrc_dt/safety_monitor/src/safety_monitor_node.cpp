#include <rclcpp/rclcpp.hpp>
#include <sensor_msgs/msg/joint_state.hpp>
#include <xarm_hrc_msgs/msg/risk_level.hpp>
#include <xarm_hrc_msgs/msg/velocity_override.hpp>
#include <visualization_msgs/msg/marker_array.hpp>
#include <cmath>
#include <vector>
#include <string>

struct Capsule {
    std::string name;
    double x, y, z;
    double radius;
    double half_length;
};

class SafetyMonitorNode : public rclcpp::Node
{
public:
    SafetyMonitorNode() : Node("safety_monitor")
    {
        declare_parameter("zone_stop_m", 0.15);
        declare_parameter("zone_slow_m", 0.40);
        declare_parameter("slow_factor", 0.25);

        risk_pub_ = create_publisher<xarm_hrc_msgs::msg::RiskLevel>(
            "/safety/risk_level", 10);
        vel_pub_ = create_publisher<xarm_hrc_msgs::msg::VelocityOverride>(
            "/safety/velocity_override", 10);
        marker_pub_ = create_publisher<visualization_msgs::msg::MarkerArray>(
            "/safety/proximity_markers", 10);

        robot_sub_ = create_subscription<sensor_msgs::msg::JointState>(
            "/xarm/joint_states", 10,
            std::bind(&SafetyMonitorNode::on_robot_state, this,
                      std::placeholders::_1));

        human_sub_ = create_subscription<sensor_msgs::msg::JointState>(
            "/human/joint_states", 10,
            std::bind(&SafetyMonitorNode::on_human_state, this,
                      std::placeholders::_1));

        timer_ = create_wall_timer(
            std::chrono::milliseconds(10),
            std::bind(&SafetyMonitorNode::evaluate_safety, this));

        RCLCPP_INFO(get_logger(), "safety_monitor started at 100 Hz");
    }

private:
    void on_robot_state(const sensor_msgs::msg::JointState::SharedPtr msg)
    {
        latest_robot_ = msg;
    }

    void on_human_state(const sensor_msgs::msg::JointState::SharedPtr msg)
    {
        latest_human_ = msg;
    }

    double capsule_distance(const Capsule & a, const Capsule & b)
    {
        double dx = a.x - b.x;
        double dz = a.z - b.z;
        double dy = a.y - b.y;
        double center_dist = std::sqrt(dx*dx + dy*dy + dz*dz);
        double surface_dist = center_dist - a.radius - b.radius;
        return std::max(surface_dist, 0.0);
    }

    std::vector<Capsule> build_robot_capsules()
    {
        return std::vector<Capsule>{
            Capsule{"link1", 0.0,  0.0,  0.10, 0.06, 0.10},
            Capsule{"link2", 0.0,  0.0,  0.30, 0.06, 0.12},
            Capsule{"link3", 0.0,  0.0,  0.55, 0.05, 0.10},
            Capsule{"link4", 0.15, 0.0,  0.55, 0.05, 0.10},
            Capsule{"link5", 0.30, 0.0,  0.55, 0.04, 0.08},
            Capsule{"link6", 0.40, 0.0,  0.55, 0.04, 0.06}
        };
    }

    std::vector<Capsule> build_human_capsules()
    {
        if (!latest_human_) return std::vector<Capsule>{};
        return std::vector<Capsule>{
            Capsule{"torso",       0.0,   1.0, 1.0, 0.14, 0.25},
            Capsule{"l_upper_arm", 0.18,  1.0, 1.2, 0.05, 0.14},
            Capsule{"l_forearm",   0.18,  1.0, 0.9, 0.04, 0.12},
            Capsule{"r_upper_arm", -0.18, 1.0, 1.2, 0.05, 0.14},
            Capsule{"r_forearm",   -0.18, 1.0, 0.9, 0.04, 0.12},
            Capsule{"head",        0.0,   1.0, 1.7, 0.11, 0.10}
        };
    }

    void evaluate_safety()
    {
        if (!latest_robot_ || !latest_human_) return;

        auto robot_caps = build_robot_capsules();
        auto human_caps = build_human_capsules();

        double min_dist = 1e9;
        for (const auto & rc : robot_caps) {
            for (const auto & hc : human_caps) {
                double d = capsule_distance(rc, hc);
                if (d < min_dist) min_dist = d;
            }
        }

        double stop_d = get_parameter("zone_stop_m").as_double();
        double slow_d = get_parameter("zone_slow_m").as_double();
        double slow_f = get_parameter("slow_factor").as_double();

        xarm_hrc_msgs::msg::RiskLevel        risk_msg;
        xarm_hrc_msgs::msg::VelocityOverride vel_msg;
        risk_msg.header.stamp   = get_clock()->now();
        vel_msg.header.stamp    = risk_msg.header.stamp;
        risk_msg.min_distance_m = static_cast<float>(min_dist);

        if (min_dist < stop_d) {
            risk_msg.level = xarm_hrc_msgs::msg::RiskLevel::STOP;
            vel_msg.scale  = 0.0f;
            RCLCPP_WARN_THROTTLE(get_logger(), *get_clock(), 500,
                "STOP - distancia: %.3f m", min_dist);
        } else if (min_dist < slow_d) {
            risk_msg.level = xarm_hrc_msgs::msg::RiskLevel::SLOW;
            double ratio   = (min_dist - stop_d) / (slow_d - stop_d);
            vel_msg.scale  = static_cast<float>(slow_f + ratio * (1.0 - slow_f));
            RCLCPP_INFO_THROTTLE(get_logger(), *get_clock(), 1000,
                "SLOW - distancia: %.3f m, escala: %.2f", min_dist, vel_msg.scale);
        } else {
            risk_msg.level = xarm_hrc_msgs::msg::RiskLevel::OK;
            vel_msg.scale  = 1.0f;
        }

        risk_pub_->publish(risk_msg);
        vel_pub_->publish(vel_msg);
        publish_zone_markers(min_dist);
    }

    void publish_zone_markers(double min_dist)
    {
        double stop_d = get_parameter("zone_stop_m").as_double();
        double slow_d = get_parameter("zone_slow_m").as_double();

        visualization_msgs::msg::MarkerArray arr;
        visualization_msgs::msg::Marker m;
        m.header.frame_id    = "world";
        m.header.stamp       = get_clock()->now();
        m.ns                 = "safety_zones";
        m.id                 = 0;
        m.type               = visualization_msgs::msg::Marker::SPHERE;
        m.action             = visualization_msgs::msg::Marker::ADD;
        m.pose.position.x    = 0.0;
        m.pose.position.y    = 0.0;
        m.pose.position.z    = 0.55;
        m.pose.orientation.w = 1.0;
        m.scale.x = m.scale.y = m.scale.z = slow_d * 2.0;

        if (min_dist < stop_d) {
            m.color.r = 1.0f; m.color.g = 0.0f; m.color.b = 0.0f;
        } else if (min_dist < slow_d) {
            m.color.r = 1.0f; m.color.g = 0.65f; m.color.b = 0.0f;
        } else {
            m.color.r = 0.0f; m.color.g = 1.0f; m.color.b = 0.0f;
        }
        m.color.a = 0.15f;
        m.lifetime = rclcpp::Duration::from_seconds(0.1);
        arr.markers.push_back(m);
        marker_pub_->publish(arr);
    }

    rclcpp::Publisher<xarm_hrc_msgs::msg::RiskLevel>::SharedPtr        risk_pub_;
    rclcpp::Publisher<xarm_hrc_msgs::msg::VelocityOverride>::SharedPtr vel_pub_;
    rclcpp::Publisher<visualization_msgs::msg::MarkerArray>::SharedPtr marker_pub_;
    rclcpp::Subscription<sensor_msgs::msg::JointState>::SharedPtr      robot_sub_;
    rclcpp::Subscription<sensor_msgs::msg::JointState>::SharedPtr      human_sub_;
    rclcpp::TimerBase::SharedPtr                                        timer_;
    sensor_msgs::msg::JointState::SharedPtr latest_robot_;
    sensor_msgs::msg::JointState::SharedPtr latest_human_;
};

int main(int argc, char ** argv)
{
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<SafetyMonitorNode>());
    rclcpp::shutdown();
    return 0;
}