// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from xarm_hrc_msgs:msg/VelocityOverride.idl
// generated code does not contain a copyright notice

#ifndef XARM_HRC_MSGS__MSG__DETAIL__VELOCITY_OVERRIDE__FUNCTIONS_H_
#define XARM_HRC_MSGS__MSG__DETAIL__VELOCITY_OVERRIDE__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "xarm_hrc_msgs/msg/rosidl_generator_c__visibility_control.h"

#include "xarm_hrc_msgs/msg/detail/velocity_override__struct.h"

/// Initialize msg/VelocityOverride message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * xarm_hrc_msgs__msg__VelocityOverride
 * )) before or use
 * xarm_hrc_msgs__msg__VelocityOverride__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_xarm_hrc_msgs
bool
xarm_hrc_msgs__msg__VelocityOverride__init(xarm_hrc_msgs__msg__VelocityOverride * msg);

/// Finalize msg/VelocityOverride message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_xarm_hrc_msgs
void
xarm_hrc_msgs__msg__VelocityOverride__fini(xarm_hrc_msgs__msg__VelocityOverride * msg);

/// Create msg/VelocityOverride message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * xarm_hrc_msgs__msg__VelocityOverride__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_xarm_hrc_msgs
xarm_hrc_msgs__msg__VelocityOverride *
xarm_hrc_msgs__msg__VelocityOverride__create();

/// Destroy msg/VelocityOverride message.
/**
 * It calls
 * xarm_hrc_msgs__msg__VelocityOverride__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_xarm_hrc_msgs
void
xarm_hrc_msgs__msg__VelocityOverride__destroy(xarm_hrc_msgs__msg__VelocityOverride * msg);

/// Check for msg/VelocityOverride message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_xarm_hrc_msgs
bool
xarm_hrc_msgs__msg__VelocityOverride__are_equal(const xarm_hrc_msgs__msg__VelocityOverride * lhs, const xarm_hrc_msgs__msg__VelocityOverride * rhs);

/// Copy a msg/VelocityOverride message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_xarm_hrc_msgs
bool
xarm_hrc_msgs__msg__VelocityOverride__copy(
  const xarm_hrc_msgs__msg__VelocityOverride * input,
  xarm_hrc_msgs__msg__VelocityOverride * output);

/// Initialize array of msg/VelocityOverride messages.
/**
 * It allocates the memory for the number of elements and calls
 * xarm_hrc_msgs__msg__VelocityOverride__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_xarm_hrc_msgs
bool
xarm_hrc_msgs__msg__VelocityOverride__Sequence__init(xarm_hrc_msgs__msg__VelocityOverride__Sequence * array, size_t size);

/// Finalize array of msg/VelocityOverride messages.
/**
 * It calls
 * xarm_hrc_msgs__msg__VelocityOverride__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_xarm_hrc_msgs
void
xarm_hrc_msgs__msg__VelocityOverride__Sequence__fini(xarm_hrc_msgs__msg__VelocityOverride__Sequence * array);

/// Create array of msg/VelocityOverride messages.
/**
 * It allocates the memory for the array and calls
 * xarm_hrc_msgs__msg__VelocityOverride__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_xarm_hrc_msgs
xarm_hrc_msgs__msg__VelocityOverride__Sequence *
xarm_hrc_msgs__msg__VelocityOverride__Sequence__create(size_t size);

/// Destroy array of msg/VelocityOverride messages.
/**
 * It calls
 * xarm_hrc_msgs__msg__VelocityOverride__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_xarm_hrc_msgs
void
xarm_hrc_msgs__msg__VelocityOverride__Sequence__destroy(xarm_hrc_msgs__msg__VelocityOverride__Sequence * array);

/// Check for msg/VelocityOverride message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_xarm_hrc_msgs
bool
xarm_hrc_msgs__msg__VelocityOverride__Sequence__are_equal(const xarm_hrc_msgs__msg__VelocityOverride__Sequence * lhs, const xarm_hrc_msgs__msg__VelocityOverride__Sequence * rhs);

/// Copy an array of msg/VelocityOverride messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_xarm_hrc_msgs
bool
xarm_hrc_msgs__msg__VelocityOverride__Sequence__copy(
  const xarm_hrc_msgs__msg__VelocityOverride__Sequence * input,
  xarm_hrc_msgs__msg__VelocityOverride__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // XARM_HRC_MSGS__MSG__DETAIL__VELOCITY_OVERRIDE__FUNCTIONS_H_
