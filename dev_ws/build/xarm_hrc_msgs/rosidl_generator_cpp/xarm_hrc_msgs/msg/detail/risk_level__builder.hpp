// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from xarm_hrc_msgs:msg/RiskLevel.idl
// generated code does not contain a copyright notice

#ifndef XARM_HRC_MSGS__MSG__DETAIL__RISK_LEVEL__BUILDER_HPP_
#define XARM_HRC_MSGS__MSG__DETAIL__RISK_LEVEL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "xarm_hrc_msgs/msg/detail/risk_level__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace xarm_hrc_msgs
{

namespace msg
{

namespace builder
{

class Init_RiskLevel_min_distance_m
{
public:
  explicit Init_RiskLevel_min_distance_m(::xarm_hrc_msgs::msg::RiskLevel & msg)
  : msg_(msg)
  {}
  ::xarm_hrc_msgs::msg::RiskLevel min_distance_m(::xarm_hrc_msgs::msg::RiskLevel::_min_distance_m_type arg)
  {
    msg_.min_distance_m = std::move(arg);
    return std::move(msg_);
  }

private:
  ::xarm_hrc_msgs::msg::RiskLevel msg_;
};

class Init_RiskLevel_level
{
public:
  explicit Init_RiskLevel_level(::xarm_hrc_msgs::msg::RiskLevel & msg)
  : msg_(msg)
  {}
  Init_RiskLevel_min_distance_m level(::xarm_hrc_msgs::msg::RiskLevel::_level_type arg)
  {
    msg_.level = std::move(arg);
    return Init_RiskLevel_min_distance_m(msg_);
  }

private:
  ::xarm_hrc_msgs::msg::RiskLevel msg_;
};

class Init_RiskLevel_header
{
public:
  Init_RiskLevel_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RiskLevel_level header(::xarm_hrc_msgs::msg::RiskLevel::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_RiskLevel_level(msg_);
  }

private:
  ::xarm_hrc_msgs::msg::RiskLevel msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::xarm_hrc_msgs::msg::RiskLevel>()
{
  return xarm_hrc_msgs::msg::builder::Init_RiskLevel_header();
}

}  // namespace xarm_hrc_msgs

#endif  // XARM_HRC_MSGS__MSG__DETAIL__RISK_LEVEL__BUILDER_HPP_
