// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from xarm_hrc_msgs:msg/HumanSkeleton.idl
// generated code does not contain a copyright notice

#ifndef XARM_HRC_MSGS__MSG__DETAIL__HUMAN_SKELETON__STRUCT_HPP_
#define XARM_HRC_MSGS__MSG__DETAIL__HUMAN_SKELETON__STRUCT_HPP_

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
# define DEPRECATED__xarm_hrc_msgs__msg__HumanSkeleton __attribute__((deprecated))
#else
# define DEPRECATED__xarm_hrc_msgs__msg__HumanSkeleton __declspec(deprecated)
#endif

namespace xarm_hrc_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct HumanSkeleton_
{
  using Type = HumanSkeleton_<ContainerAllocator>;

  explicit HumanSkeleton_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    (void)_init;
  }

  explicit HumanSkeleton_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _x_type =
    std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>>;
  _x_type x;
  using _y_type =
    std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>>;
  _y_type y;
  using _z_type =
    std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>>;
  _z_type z;
  using _visibility_type =
    std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>>;
  _visibility_type visibility;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__x(
    const std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>> & _arg)
  {
    this->x = _arg;
    return *this;
  }
  Type & set__y(
    const std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>> & _arg)
  {
    this->y = _arg;
    return *this;
  }
  Type & set__z(
    const std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>> & _arg)
  {
    this->z = _arg;
    return *this;
  }
  Type & set__visibility(
    const std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>> & _arg)
  {
    this->visibility = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    xarm_hrc_msgs::msg::HumanSkeleton_<ContainerAllocator> *;
  using ConstRawPtr =
    const xarm_hrc_msgs::msg::HumanSkeleton_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<xarm_hrc_msgs::msg::HumanSkeleton_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<xarm_hrc_msgs::msg::HumanSkeleton_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      xarm_hrc_msgs::msg::HumanSkeleton_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<xarm_hrc_msgs::msg::HumanSkeleton_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      xarm_hrc_msgs::msg::HumanSkeleton_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<xarm_hrc_msgs::msg::HumanSkeleton_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<xarm_hrc_msgs::msg::HumanSkeleton_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<xarm_hrc_msgs::msg::HumanSkeleton_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__xarm_hrc_msgs__msg__HumanSkeleton
    std::shared_ptr<xarm_hrc_msgs::msg::HumanSkeleton_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__xarm_hrc_msgs__msg__HumanSkeleton
    std::shared_ptr<xarm_hrc_msgs::msg::HumanSkeleton_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const HumanSkeleton_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->x != other.x) {
      return false;
    }
    if (this->y != other.y) {
      return false;
    }
    if (this->z != other.z) {
      return false;
    }
    if (this->visibility != other.visibility) {
      return false;
    }
    return true;
  }
  bool operator!=(const HumanSkeleton_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct HumanSkeleton_

// alias to use template instance with default allocator
using HumanSkeleton =
  xarm_hrc_msgs::msg::HumanSkeleton_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace xarm_hrc_msgs

#endif  // XARM_HRC_MSGS__MSG__DETAIL__HUMAN_SKELETON__STRUCT_HPP_
