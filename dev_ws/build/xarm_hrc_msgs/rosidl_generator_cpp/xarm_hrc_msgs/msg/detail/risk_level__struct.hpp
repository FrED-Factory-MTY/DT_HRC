// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from xarm_hrc_msgs:msg/RiskLevel.idl
// generated code does not contain a copyright notice

#ifndef XARM_HRC_MSGS__MSG__DETAIL__RISK_LEVEL__STRUCT_HPP_
#define XARM_HRC_MSGS__MSG__DETAIL__RISK_LEVEL__STRUCT_HPP_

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
# define DEPRECATED__xarm_hrc_msgs__msg__RiskLevel __attribute__((deprecated))
#else
# define DEPRECATED__xarm_hrc_msgs__msg__RiskLevel __declspec(deprecated)
#endif

namespace xarm_hrc_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct RiskLevel_
{
  using Type = RiskLevel_<ContainerAllocator>;

  explicit RiskLevel_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->level = 0;
      this->min_distance_m = 0.0f;
    }
  }

  explicit RiskLevel_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->level = 0;
      this->min_distance_m = 0.0f;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _level_type =
    uint8_t;
  _level_type level;
  using _min_distance_m_type =
    float;
  _min_distance_m_type min_distance_m;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__level(
    const uint8_t & _arg)
  {
    this->level = _arg;
    return *this;
  }
  Type & set__min_distance_m(
    const float & _arg)
  {
    this->min_distance_m = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t OK =
    0u;
  static constexpr uint8_t SLOW =
    1u;
  static constexpr uint8_t STOP =
    2u;

  // pointer types
  using RawPtr =
    xarm_hrc_msgs::msg::RiskLevel_<ContainerAllocator> *;
  using ConstRawPtr =
    const xarm_hrc_msgs::msg::RiskLevel_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<xarm_hrc_msgs::msg::RiskLevel_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<xarm_hrc_msgs::msg::RiskLevel_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      xarm_hrc_msgs::msg::RiskLevel_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<xarm_hrc_msgs::msg::RiskLevel_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      xarm_hrc_msgs::msg::RiskLevel_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<xarm_hrc_msgs::msg::RiskLevel_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<xarm_hrc_msgs::msg::RiskLevel_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<xarm_hrc_msgs::msg::RiskLevel_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__xarm_hrc_msgs__msg__RiskLevel
    std::shared_ptr<xarm_hrc_msgs::msg::RiskLevel_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__xarm_hrc_msgs__msg__RiskLevel
    std::shared_ptr<xarm_hrc_msgs::msg::RiskLevel_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RiskLevel_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->level != other.level) {
      return false;
    }
    if (this->min_distance_m != other.min_distance_m) {
      return false;
    }
    return true;
  }
  bool operator!=(const RiskLevel_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RiskLevel_

// alias to use template instance with default allocator
using RiskLevel =
  xarm_hrc_msgs::msg::RiskLevel_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t RiskLevel_<ContainerAllocator>::OK;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t RiskLevel_<ContainerAllocator>::SLOW;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t RiskLevel_<ContainerAllocator>::STOP;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace xarm_hrc_msgs

#endif  // XARM_HRC_MSGS__MSG__DETAIL__RISK_LEVEL__STRUCT_HPP_
