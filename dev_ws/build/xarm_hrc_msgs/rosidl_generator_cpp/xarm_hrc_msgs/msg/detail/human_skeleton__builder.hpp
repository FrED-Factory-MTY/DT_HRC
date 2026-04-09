// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from xarm_hrc_msgs:msg/HumanSkeleton.idl
// generated code does not contain a copyright notice

#ifndef XARM_HRC_MSGS__MSG__DETAIL__HUMAN_SKELETON__BUILDER_HPP_
#define XARM_HRC_MSGS__MSG__DETAIL__HUMAN_SKELETON__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "xarm_hrc_msgs/msg/detail/human_skeleton__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace xarm_hrc_msgs
{

namespace msg
{

namespace builder
{

class Init_HumanSkeleton_visibility
{
public:
  explicit Init_HumanSkeleton_visibility(::xarm_hrc_msgs::msg::HumanSkeleton & msg)
  : msg_(msg)
  {}
  ::xarm_hrc_msgs::msg::HumanSkeleton visibility(::xarm_hrc_msgs::msg::HumanSkeleton::_visibility_type arg)
  {
    msg_.visibility = std::move(arg);
    return std::move(msg_);
  }

private:
  ::xarm_hrc_msgs::msg::HumanSkeleton msg_;
};

class Init_HumanSkeleton_z
{
public:
  explicit Init_HumanSkeleton_z(::xarm_hrc_msgs::msg::HumanSkeleton & msg)
  : msg_(msg)
  {}
  Init_HumanSkeleton_visibility z(::xarm_hrc_msgs::msg::HumanSkeleton::_z_type arg)
  {
    msg_.z = std::move(arg);
    return Init_HumanSkeleton_visibility(msg_);
  }

private:
  ::xarm_hrc_msgs::msg::HumanSkeleton msg_;
};

class Init_HumanSkeleton_y
{
public:
  explicit Init_HumanSkeleton_y(::xarm_hrc_msgs::msg::HumanSkeleton & msg)
  : msg_(msg)
  {}
  Init_HumanSkeleton_z y(::xarm_hrc_msgs::msg::HumanSkeleton::_y_type arg)
  {
    msg_.y = std::move(arg);
    return Init_HumanSkeleton_z(msg_);
  }

private:
  ::xarm_hrc_msgs::msg::HumanSkeleton msg_;
};

class Init_HumanSkeleton_x
{
public:
  explicit Init_HumanSkeleton_x(::xarm_hrc_msgs::msg::HumanSkeleton & msg)
  : msg_(msg)
  {}
  Init_HumanSkeleton_y x(::xarm_hrc_msgs::msg::HumanSkeleton::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_HumanSkeleton_y(msg_);
  }

private:
  ::xarm_hrc_msgs::msg::HumanSkeleton msg_;
};

class Init_HumanSkeleton_header
{
public:
  Init_HumanSkeleton_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_HumanSkeleton_x header(::xarm_hrc_msgs::msg::HumanSkeleton::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_HumanSkeleton_x(msg_);
  }

private:
  ::xarm_hrc_msgs::msg::HumanSkeleton msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::xarm_hrc_msgs::msg::HumanSkeleton>()
{
  return xarm_hrc_msgs::msg::builder::Init_HumanSkeleton_header();
}

}  // namespace xarm_hrc_msgs

#endif  // XARM_HRC_MSGS__MSG__DETAIL__HUMAN_SKELETON__BUILDER_HPP_
