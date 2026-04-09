// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from xarm_hrc_msgs:msg/VelocityOverride.idl
// generated code does not contain a copyright notice

#ifndef XARM_HRC_MSGS__MSG__DETAIL__VELOCITY_OVERRIDE__STRUCT_HPP_
#define XARM_HRC_MSGS__MSG__DETAIL__VELOCITY_OVERRIDE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__xarm_hrc_msgs__msg__VelocityOverride __attribute__((deprecated))
#else
# define DEPRECATED__xarm_hrc_msgs__msg__VelocityOverride __declspec(deprecated)
#endif

namespace xarm_hrc_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct VelocityOverride_
{
  using Type = VelocityOverride_<ContainerAllocator>;

  explicit VelocityOverride_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->scale = 0.0f;
    }
  }

  explicit VelocityOverride_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->scale = 0.0f;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _scale_type =
    float;
  _scale_type scale;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__scale(
    const float & _arg)
  {
    this->scale = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    xarm_hrc_msgs::msg::VelocityOverride_<ContainerAllocator> *;
  using ConstRawPtr =
    const xarm_hrc_msgs::msg::VelocityOverride_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<xarm_hrc_msgs::msg::VelocityOverride_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<xarm_hrc_msgs::msg::VelocityOverride_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      xarm_hrc_msgs::msg::VelocityOverride_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<xarm_hrc_msgs::msg::VelocityOverride_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      xarm_hrc_msgs::msg::VelocityOverride_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<xarm_hrc_msgs::msg::VelocityOverride_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<xarm_hrc_msgs::msg::VelocityOverride_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<xarm_hrc_msgs::msg::VelocityOverride_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__xarm_hrc_msgs__msg__VelocityOverride
    std::shared_ptr<xarm_hrc_msgs::msg::VelocityOverride_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__xarm_hrc_msgs__msg__VelocityOverride
    std::shared_ptr<xarm_hrc_msgs::msg::VelocityOverride_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const VelocityOverride_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->scale != other.scale) {
      return false;
    }
    return true;
  }
  bool operator!=(const VelocityOverride_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct VelocityOverride_

// alias to use template instance with default allocator
using VelocityOverride =
  xarm_hrc_msgs::msg::VelocityOverride_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace xarm_hrc_msgs

#endif  // XARM_HRC_MSGS__MSG__DETAIL__VELOCITY_OVERRIDE__STRUCT_HPP_
