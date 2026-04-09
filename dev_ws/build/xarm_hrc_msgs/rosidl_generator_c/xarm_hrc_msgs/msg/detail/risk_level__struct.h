// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from xarm_hrc_msgs:msg/RiskLevel.idl
// generated code does not contain a copyright notice

#ifndef XARM_HRC_MSGS__MSG__DETAIL__RISK_LEVEL__STRUCT_H_
#define XARM_HRC_MSGS__MSG__DETAIL__RISK_LEVEL__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'OK'.
enum
{
  xarm_hrc_msgs__msg__RiskLevel__OK = 0
};

/// Constant 'SLOW'.
enum
{
  xarm_hrc_msgs__msg__RiskLevel__SLOW = 1
};

/// Constant 'STOP'.
enum
{
  xarm_hrc_msgs__msg__RiskLevel__STOP = 2
};

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/RiskLevel in the package xarm_hrc_msgs.
typedef struct xarm_hrc_msgs__msg__RiskLevel
{
  std_msgs__msg__Header header;
  uint8_t level;
  float min_distance_m;
} xarm_hrc_msgs__msg__RiskLevel;

// Struct for a sequence of xarm_hrc_msgs__msg__RiskLevel.
typedef struct xarm_hrc_msgs__msg__RiskLevel__Sequence
{
  xarm_hrc_msgs__msg__RiskLevel * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} xarm_hrc_msgs__msg__RiskLevel__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // XARM_HRC_MSGS__MSG__DETAIL__RISK_LEVEL__STRUCT_H_
