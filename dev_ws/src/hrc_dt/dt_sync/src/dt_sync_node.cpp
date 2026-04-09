#include <rclcpp/rclcpp.hpp>
#include <sensor_msgs/msg/joint_state.hpp>

class DTSyncNode: public rclcpp::Node
{
public:
    DTSyncNode():Node("dt_sync_node")
    {
        robot_sub_=create_subscription<sensor_msgs::msg::JointState>(
            "/xarm/joint_states",10,
            [this](const sensor_msgs::msg::JointState::SharedPtr msg){
                robot_gazebo_pub_->publish(*msg);
                RCLCPP_INFO(get_logger(), "Robot state sent to Gazebo");

            }
        );

        human_sub_=create_subscription<sensor_msgs::msg::JointState>(
            "/human/joint_states",10,
            [this](const sensor_msgs::msg::JointState::SharedPtr msg){
                human_gazebo_pub_->publish(*msg);
                RCLCPP_INFO(get_logger(),"Human state sent to Gazebo");

            }
        );

        robot_gazebo_pub_=create_publisher<sensor_msgs::msg::JointState>(
            "/xarm6_traj_controller/joint_states",10);
            
        human_gazebo_pub_=create_publisher<sensor_msgs::msg::JointState>(
            "/human_model/joint_states",10);
        
        RCLCPP_INFO(get_logger(), "dt_sync_node started");
    }
private:
    rclcpp::Subscription<sensor_msgs::msg::JointState>::SharedPtr robot_sub_;
    rclcpp::Subscription<sensor_msgs::msg::JointState>::SharedPtr human_sub_;
    rclcpp::Publisher<sensor_msgs::msg::JointState>::SharedPtr robot_gazebo_pub_;
    rclcpp::Publisher<sensor_msgs::msg::JointState>::SharedPtr human_gazebo_pub_;
};

int main(int argc, char **argv)
{
    rclcpp::init(argc,argv);
    rclcpp::spin(std::make_shared<DTSyncNode>());
    rclcpp::shutdown();
    return 0;
}
