// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from xarm_hrc_msgs:msg/HumanSkeleton.idl
// generated code does not contain a copyright notice

#ifndef XARM_HRC_MSGS__MSG__DETAIL__HUMAN_SKELETON__STRUCT_H_
#define XARM_HRC_MSGS__MSG__DETAIL__HUMAN_SKELETON__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'x'
// Member 'y'
// Member 'z'
// Member 'visibility'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/HumanSkeleton in the package xarm_hrc_msgs.
typedef struct xarm_hrc_msgs__msg__HumanSkeleton
{
  std_msgs__msg__Header header;
  rosidl_runtime_c__float__Sequence x;
  rosidl_runtime_c__float__Sequence y;
  rosidl_runtime_c__float__Sequence z;
  rosidl_runtime_c__float__Sequence visibility;
} xarm_hrc_msgs__msg__HumanSkeleton;

// Struct for a sequence of xarm_hrc_msgs__msg__HumanSkeleton.
typedef struct xarm_hrc_msgs__msg__HumanSkeleton__Sequence
{
  xarm_hrc_msgs__msg__HumanSkeleton * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} xarm_hrc_msgs__msg__HumanSkeleton__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // XARM_HRC_MSGS__MSG__DETAIL__HUMAN_SKELETON__STRUCT_H_
