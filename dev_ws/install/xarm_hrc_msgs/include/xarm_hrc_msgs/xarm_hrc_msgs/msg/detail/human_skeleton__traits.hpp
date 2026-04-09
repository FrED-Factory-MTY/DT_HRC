// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from xarm_hrc_msgs:msg/HumanSkeleton.idl
// generated code does not contain a copyright notice

#ifndef XARM_HRC_MSGS__MSG__DETAIL__HUMAN_SKELETON__TRAITS_HPP_
#define XARM_HRC_MSGS__MSG__DETAIL__HUMAN_SKELETON__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "xarm_hrc_msgs/msg/detail/human_skeleton__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace xarm_hrc_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const HumanSkeleton & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: x
  {
    if (msg.x.size() == 0) {
      out << "x: []";
    } else {
      out << "x: [";
      size_t pending_items = msg.x.size();
      for (auto item : msg.x) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: y
  {
    if (msg.y.size() == 0) {
      out << "y: []";
    } else {
      out << "y: [";
      size_t pending_items = msg.y.size();
      for (auto item : msg.y) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: z
  {
    if (msg.z.size() == 0) {
      out << "z: []";
    } else {
      out << "z: [";
      size_t pending_items = msg.z.size();
      for (auto item : msg.z) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: visibility
  {
    if (msg.visibility.size() == 0) {
      out << "visibility: []";
    } else {
      out << "visibility: [";
      size_t pending_items = msg.visibility.size();
      for (auto item : msg.visibility) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const HumanSkeleton & msg,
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

  // member: x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.x.size() == 0) {
      out << "x: []\n";
    } else {
      out << "x:\n";
      for (auto item : msg.x) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.y.size() == 0) {
      out << "y: []\n";
    } else {
      out << "y:\n";
      for (auto item : msg.y) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: z
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.z.size() == 0) {
      out << "z: []\n";
    } else {
      out << "z:\n";
      for (auto item : msg.z) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: visibility
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.visibility.size() == 0) {
      out << "visibility: []\n";
    } else {
      out << "visibility:\n";
      for (auto item : msg.visibility) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const HumanSkeleton & msg, bool use_flow_style = false)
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
  const xarm_hrc_msgs::msg::HumanSkeleton & msg,
  std::ostream & out, size_t indentation = 0)
{
  xarm_hrc_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use xarm_hrc_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const xarm_hrc_msgs::msg::HumanSkeleton & msg)
{
  return xarm_hrc_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<xarm_hrc_msgs::msg::HumanSkeleton>()
{
  return "xarm_hrc_msgs::msg::HumanSkeleton";
}

template<>
inline const char * name<xarm_hrc_msgs::msg::HumanSkeleton>()
{
  return "xarm_hrc_msgs/msg/HumanSkeleton";
}

template<>
struct has_fixed_size<xarm_hrc_msgs::msg::HumanSkeleton>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<xarm_hrc_msgs::msg::HumanSkeleton>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<xarm_hrc_msgs::msg::HumanSkeleton>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // XARM_HRC_MSGS__MSG__DETAIL__HUMAN_SKELETON__TRAITS_HPP_
