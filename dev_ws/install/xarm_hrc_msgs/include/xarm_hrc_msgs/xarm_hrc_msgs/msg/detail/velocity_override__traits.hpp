// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from xarm_hrc_msgs:msg/VelocityOverride.idl
// generated code does not contain a copyright notice

#ifndef XARM_HRC_MSGS__MSG__DETAIL__VELOCITY_OVERRIDE__TRAITS_HPP_
#define XARM_HRC_MSGS__MSG__DETAIL__VELOCITY_OVERRIDE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "xarm_hrc_msgs/msg/detail/velocity_override__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace xarm_hrc_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const VelocityOverride & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: scale
  {
    out << "scale: ";
    rosidl_generator_traits::value_to_yaml(msg.scale, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const VelocityOverride & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: scale
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "scale: ";
    rosidl_generator_traits::value_to_yaml(msg.scale, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const VelocityOverride & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace xarm_hrc_msgs

namespace rosidl_generator_traits
{

[[deprecated("use xarm_hrc_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const xarm_hrc_msgs::msg::VelocityOverride & msg,
  std::ostream & out, size_t indentation = 0)
{
  xarm_hrc_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use xarm_hrc_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const xarm_hrc_msgs::msg::VelocityOverride & msg)
{
  return xarm_hrc_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<xarm_hrc_msgs::msg::VelocityOverride>()
{
  return "xarm_hrc_msgs::msg::VelocityOverride";
}

template<>
inline const char * name<xarm_hrc_msgs::msg::VelocityOverride>()
{
  return "xarm_hrc_msgs/msg/VelocityOverride";
}

template<>
struct has_fixed_size<xarm_hrc_msgs::msg::VelocityOverride>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<xarm_hrc_msgs::msg::VelocityOverride>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<xarm_hrc_msgs::msg::VelocityOverride>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // XARM_HRC_MSGS__MSG__DETAIL__VELOCITY_OVERRIDE__TRAITS_HPP_
