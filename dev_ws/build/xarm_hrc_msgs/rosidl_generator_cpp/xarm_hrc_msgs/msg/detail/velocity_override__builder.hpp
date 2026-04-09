// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from xarm_hrc_msgs:msg/VelocityOverride.idl
// generated code does not contain a copyright notice

#ifndef XARM_HRC_MSGS__MSG__DETAIL__VELOCITY_OVERRIDE__BUILDER_HPP_
#define XARM_HRC_MSGS__MSG__DETAIL__VELOCITY_OVERRIDE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "xarm_hrc_msgs/msg/detail/velocity_override__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace xarm_hrc_msgs
{

namespace msg
{

namespace builder
{

class Init_VelocityOverride_scale
{
public:
  explicit Init_VelocityOverride_scale(::xarm_hrc_msgs::msg::VelocityOverride & msg)
  : msg_(msg)
  {}
  ::xarm_hrc_msgs::msg::VelocityOverride scale(::xarm_hrc_msgs::msg::VelocityOverride::_scale_type arg)
  {
    msg_.scale = std::move(arg);
    return std::move(msg_);
  }

private:
  ::xarm_hrc_msgs::msg::VelocityOverride msg_;
};

class Init_VelocityOverride_header
{
public:
  Init_VelocityOverride_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_VelocityOverride_scale header(::xarm_hrc_msgs::msg::VelocityOverride::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_VelocityOverride_scale(msg_);
  }

private:
  ::xarm_hrc_msgs::msg::VelocityOverride msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::xarm_hrc_msgs::msg::VelocityOverride>()
{
  return xarm_hrc_msgs::msg::builder::Init_VelocityOverride_header();
}

}  // namespace xarm_hrc_msgs

#endif  // XARM_HRC_MSGS__MSG__DETAIL__VELOCITY_OVERRIDE__BUILDER_HPP_
