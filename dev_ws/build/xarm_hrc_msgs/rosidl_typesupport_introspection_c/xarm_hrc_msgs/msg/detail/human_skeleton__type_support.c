// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from xarm_hrc_msgs:msg/HumanSkeleton.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "xarm_hrc_msgs/msg/detail/human_skeleton__rosidl_typesupport_introspection_c.h"
#include "xarm_hrc_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "xarm_hrc_msgs/msg/detail/human_skeleton__functions.h"
#include "xarm_hrc_msgs/msg/detail/human_skeleton__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `x`
// Member `y`
// Member `z`
// Member `visibility`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__HumanSkeleton_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  xarm_hrc_msgs__msg__HumanSkeleton__init(message_memory);
}

void xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__HumanSkeleton_fini_function(void * message_memory)
{
  xarm_hrc_msgs__msg__HumanSkeleton__fini(message_memory);
}

size_t xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__size_function__HumanSkeleton__x(
  const void * untyped_member)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return member->size;
}

const void * xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__get_const_function__HumanSkeleton__x(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void * xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__get_function__HumanSkeleton__x(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__fetch_function__HumanSkeleton__x(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__get_const_function__HumanSkeleton__x(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__assign_function__HumanSkeleton__x(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__get_function__HumanSkeleton__x(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

bool xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__resize_function__HumanSkeleton__x(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  rosidl_runtime_c__float__Sequence__fini(member);
  return rosidl_runtime_c__float__Sequence__init(member, size);
}

size_t xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__size_function__HumanSkeleton__y(
  const void * untyped_member)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return member->size;
}

const void * xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__get_const_function__HumanSkeleton__y(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void * xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__get_function__HumanSkeleton__y(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__fetch_function__HumanSkeleton__y(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__get_const_function__HumanSkeleton__y(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__assign_function__HumanSkeleton__y(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__get_function__HumanSkeleton__y(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

bool xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__resize_function__HumanSkeleton__y(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  rosidl_runtime_c__float__Sequence__fini(member);
  return rosidl_runtime_c__float__Sequence__init(member, size);
}

size_t xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__size_function__HumanSkeleton__z(
  const void * untyped_member)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return member->size;
}

const void * xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__get_const_function__HumanSkeleton__z(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void * xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__get_function__HumanSkeleton__z(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__fetch_function__HumanSkeleton__z(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__get_const_function__HumanSkeleton__z(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__assign_function__HumanSkeleton__z(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__get_function__HumanSkeleton__z(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

bool xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__resize_function__HumanSkeleton__z(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  rosidl_runtime_c__float__Sequence__fini(member);
  return rosidl_runtime_c__float__Sequence__init(member, size);
}

size_t xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__size_function__HumanSkeleton__visibility(
  const void * untyped_member)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return member->size;
}

const void * xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__get_const_function__HumanSkeleton__visibility(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void * xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__get_function__HumanSkeleton__visibility(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__fetch_function__HumanSkeleton__visibility(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__get_const_function__HumanSkeleton__visibility(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__assign_function__HumanSkeleton__visibility(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__get_function__HumanSkeleton__visibility(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

bool xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__resize_function__HumanSkeleton__visibility(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  rosidl_runtime_c__float__Sequence__fini(member);
  return rosidl_runtime_c__float__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__HumanSkeleton_message_member_array[5] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(xarm_hrc_msgs__msg__HumanSkeleton, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "x",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(xarm_hrc_msgs__msg__HumanSkeleton, x),  // bytes offset in struct
    NULL,  // default value
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__size_function__HumanSkeleton__x,  // size() function pointer
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__get_const_function__HumanSkeleton__x,  // get_const(index) function pointer
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__get_function__HumanSkeleton__x,  // get(index) function pointer
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__fetch_function__HumanSkeleton__x,  // fetch(index, &value) function pointer
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__assign_function__HumanSkeleton__x,  // assign(index, value) function pointer
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__resize_function__HumanSkeleton__x  // resize(index) function pointer
  },
  {
    "y",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(xarm_hrc_msgs__msg__HumanSkeleton, y),  // bytes offset in struct
    NULL,  // default value
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__size_function__HumanSkeleton__y,  // size() function pointer
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__get_const_function__HumanSkeleton__y,  // get_const(index) function pointer
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__get_function__HumanSkeleton__y,  // get(index) function pointer
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__fetch_function__HumanSkeleton__y,  // fetch(index, &value) function pointer
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__assign_function__HumanSkeleton__y,  // assign(index, value) function pointer
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__resize_function__HumanSkeleton__y  // resize(index) function pointer
  },
  {
    "z",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(xarm_hrc_msgs__msg__HumanSkeleton, z),  // bytes offset in struct
    NULL,  // default value
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__size_function__HumanSkeleton__z,  // size() function pointer
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__get_const_function__HumanSkeleton__z,  // get_const(index) function pointer
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__get_function__HumanSkeleton__z,  // get(index) function pointer
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__fetch_function__HumanSkeleton__z,  // fetch(index, &value) function pointer
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__assign_function__HumanSkeleton__z,  // assign(index, value) function pointer
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__resize_function__HumanSkeleton__z  // resize(index) function pointer
  },
  {
    "visibility",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(xarm_hrc_msgs__msg__HumanSkeleton, visibility),  // bytes offset in struct
    NULL,  // default value
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__size_function__HumanSkeleton__visibility,  // size() function pointer
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__get_const_function__HumanSkeleton__visibility,  // get_const(index) function pointer
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__get_function__HumanSkeleton__visibility,  // get(index) function pointer
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__fetch_function__HumanSkeleton__visibility,  // fetch(index, &value) function pointer
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__assign_function__HumanSkeleton__visibility,  // assign(index, value) function pointer
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__resize_function__HumanSkeleton__visibility  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__HumanSkeleton_message_members = {
  "xarm_hrc_msgs__msg",  // message namespace
  "HumanSkeleton",  // message name
  5,  // number of fields
  sizeof(xarm_hrc_msgs__msg__HumanSkeleton),
  xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__HumanSkeleton_message_member_array,  // message members
  xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__HumanSkeleton_init_function,  // function to initialize message memory (memory has to be allocated)
  xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__HumanSkeleton_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__HumanSkeleton_message_type_support_handle = {
  0,
  &xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__HumanSkeleton_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_xarm_hrc_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, xarm_hrc_msgs, msg, HumanSkeleton)() {
  xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__HumanSkeleton_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  if (!xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__HumanSkeleton_message_type_support_handle.typesupport_identifier) {
    xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__HumanSkeleton_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &xarm_hrc_msgs__msg__HumanSkeleton__rosidl_typesupport_introspection_c__HumanSkeleton_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
