// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from xarm_hrc_msgs:msg/RiskLevel.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "xarm_hrc_msgs/msg/detail/risk_level__rosidl_typesupport_introspection_c.h"
#include "xarm_hrc_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "xarm_hrc_msgs/msg/detail/risk_level__functions.h"
#include "xarm_hrc_msgs/msg/detail/risk_level__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void xarm_hrc_msgs__msg__RiskLevel__rosidl_typesupport_introspection_c__RiskLevel_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  xarm_hrc_msgs__msg__RiskLevel__init(message_memory);
}

void xarm_hrc_msgs__msg__RiskLevel__rosidl_typesupport_introspection_c__RiskLevel_fini_function(void * message_memory)
{
  xarm_hrc_msgs__msg__RiskLevel__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember xarm_hrc_msgs__msg__RiskLevel__rosidl_typesupport_introspection_c__RiskLevel_message_member_array[3] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(xarm_hrc_msgs__msg__RiskLevel, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "level",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(xarm_hrc_msgs__msg__RiskLevel, level),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "min_distance_m",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(xarm_hrc_msgs__msg__RiskLevel, min_distance_m),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers xarm_hrc_msgs__msg__RiskLevel__rosidl_typesupport_introspection_c__RiskLevel_message_members = {
  "xarm_hrc_msgs__msg",  // message namespace
  "RiskLevel",  // message name
  3,  // number of fields
  sizeof(xarm_hrc_msgs__msg__RiskLevel),
  xarm_hrc_msgs__msg__RiskLevel__rosidl_typesupport_introspection_c__RiskLevel_message_member_array,  // message members
  xarm_hrc_msgs__msg__RiskLevel__rosidl_typesupport_introspection_c__RiskLevel_init_function,  // function to initialize message memory (memory has to be allocated)
  xarm_hrc_msgs__msg__RiskLevel__rosidl_typesupport_introspection_c__RiskLevel_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t xarm_hrc_msgs__msg__RiskLevel__rosidl_typesupport_introspection_c__RiskLevel_message_type_support_handle = {
  0,
  &xarm_hrc_msgs__msg__RiskLevel__rosidl_typesupport_introspection_c__RiskLevel_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_xarm_hrc_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, xarm_hrc_msgs, msg, RiskLevel)() {
  xarm_hrc_msgs__msg__RiskLevel__rosidl_typesupport_introspection_c__RiskLevel_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  if (!xarm_hrc_msgs__msg__RiskLevel__rosidl_typesupport_introspection_c__RiskLevel_message_type_support_handle.typesupport_identifier) {
    xarm_hrc_msgs__msg__RiskLevel__rosidl_typesupport_introspection_c__RiskLevel_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &xarm_hrc_msgs__msg__RiskLevel__rosidl_typesupport_introspection_c__RiskLevel_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
