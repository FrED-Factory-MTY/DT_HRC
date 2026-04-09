// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from xarm_hrc_msgs:msg/VelocityOverride.idl
// generated code does not contain a copyright notice

#ifndef XARM_HRC_MSGS__MSG__DETAIL__VELOCITY_OVERRIDE__STRUCT_H_
#define XARM_HRC_MSGS__MSG__DETAIL__VELOCITY_OVERRIDE__STRUCT_H_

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

/// Struct defined in msg/VelocityOverride in the package xarm_hrc_msgs.
typedef struct xarm_hrc_msgs__msg__VelocityOverride
{
  std_msgs__msg__Header header;
  float scale;
} xarm_hrc_msgs__msg__VelocityOverride;

// Struct for a sequence of xarm_hrc_msgs__msg__VelocityOverride.
typedef struct xarm_hrc_msgs__msg__VelocityOverride__Sequence
{
  xarm_hrc_msgs__msg__VelocityOverride * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} xarm_hrc_msgs__msg__VelocityOverride__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // XARM_HRC_MSGS__MSG__DETAIL__VELOCITY_OVERRIDE__STRUCT_H_
