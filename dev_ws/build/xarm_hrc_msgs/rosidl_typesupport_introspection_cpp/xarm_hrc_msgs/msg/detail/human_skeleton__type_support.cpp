// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from xarm_hrc_msgs:msg/HumanSkeleton.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "xarm_hrc_msgs/msg/detail/human_skeleton__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace xarm_hrc_msgs
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void HumanSkeleton_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) xarm_hrc_msgs::msg::HumanSkeleton(_init);
}

void HumanSkeleton_fini_function(void * message_memory)
{
  auto typed_message = static_cast<xarm_hrc_msgs::msg::HumanSkeleton *>(message_memory);
  typed_message->~HumanSkeleton();
}

size_t size_function__HumanSkeleton__x(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<float> *>(untyped_member);
  return member->size();
}

const void * get_const_function__HumanSkeleton__x(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<float> *>(untyped_member);
  return &member[index];
}

void * get_function__HumanSkeleton__x(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<float> *>(untyped_member);
  return &member[index];
}

void fetch_function__HumanSkeleton__x(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__HumanSkeleton__x(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__HumanSkeleton__x(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__HumanSkeleton__x(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

void resize_function__HumanSkeleton__x(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<float> *>(untyped_member);
  member->resize(size);
}

size_t size_function__HumanSkeleton__y(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<float> *>(untyped_member);
  return member->size();
}

const void * get_const_function__HumanSkeleton__y(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<float> *>(untyped_member);
  return &member[index];
}

void * get_function__HumanSkeleton__y(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<float> *>(untyped_member);
  return &member[index];
}

void fetch_function__HumanSkeleton__y(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__HumanSkeleton__y(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__HumanSkeleton__y(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__HumanSkeleton__y(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

void resize_function__HumanSkeleton__y(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<float> *>(untyped_member);
  member->resize(size);
}

size_t size_function__HumanSkeleton__z(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<float> *>(untyped_member);
  return member->size();
}

const void * get_const_function__HumanSkeleton__z(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<float> *>(untyped_member);
  return &member[index];
}

void * get_function__HumanSkeleton__z(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<float> *>(untyped_member);
  return &member[index];
}

void fetch_function__HumanSkeleton__z(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__HumanSkeleton__z(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__HumanSkeleton__z(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__HumanSkeleton__z(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

void resize_function__HumanSkeleton__z(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<float> *>(untyped_member);
  member->resize(size);
}

size_t size_function__HumanSkeleton__visibility(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<float> *>(untyped_member);
  return member->size();
}

const void * get_const_function__HumanSkeleton__visibility(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<float> *>(untyped_member);
  return &member[index];
}

void * get_function__HumanSkeleton__visibility(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<float> *>(untyped_member);
  return &member[index];
}

void fetch_function__HumanSkeleton__visibility(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__HumanSkeleton__visibility(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__HumanSkeleton__visibility(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__HumanSkeleton__visibility(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

void resize_function__HumanSkeleton__visibility(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<float> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember HumanSkeleton_message_member_array[5] = {
  {
    "header",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<std_msgs::msg::Header>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(xarm_hrc_msgs::msg::HumanSkeleton, header),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "x",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(xarm_hrc_msgs::msg::HumanSkeleton, x),  // bytes offset in struct
    nullptr,  // default value
    size_function__HumanSkeleton__x,  // size() function pointer
    get_const_function__HumanSkeleton__x,  // get_const(index) function pointer
    get_function__HumanSkeleton__x,  // get(index) function pointer
    fetch_function__HumanSkeleton__x,  // fetch(index, &value) function pointer
    assign_function__HumanSkeleton__x,  // assign(index, value) function pointer
    resize_function__HumanSkeleton__x  // resize(index) function pointer
  },
  {
    "y",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(xarm_hrc_msgs::msg::HumanSkeleton, y),  // bytes offset in struct
    nullptr,  // default value
    size_function__HumanSkeleton__y,  // size() function pointer
    get_const_function__HumanSkeleton__y,  // get_const(index) function pointer
    get_function__HumanSkeleton__y,  // get(index) function pointer
    fetch_function__HumanSkeleton__y,  // fetch(index, &value) function pointer
    assign_function__HumanSkeleton__y,  // assign(index, value) function pointer
    resize_function__HumanSkeleton__y  // resize(index) function pointer
  },
  {
    "z",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(xarm_hrc_msgs::msg::HumanSkeleton, z),  // bytes offset in struct
    nullptr,  // default value
    size_function__HumanSkeleton__z,  // size() function pointer
    get_const_function__HumanSkeleton__z,  // get_const(index) function pointer
    get_function__HumanSkeleton__z,  // get(index) function pointer
    fetch_function__HumanSkeleton__z,  // fetch(index, &value) function pointer
    assign_function__HumanSkeleton__z,  // assign(index, value) function pointer
    resize_function__HumanSkeleton__z  // resize(index) function pointer
  },
  {
    "visibility",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(xarm_hrc_msgs::msg::HumanSkeleton, visibility),  // bytes offset in struct
    nullptr,  // default value
    size_function__HumanSkeleton__visibility,  // size() function pointer
    get_const_function__HumanSkeleton__visibility,  // get_const(index) function pointer
    get_function__HumanSkeleton__visibility,  // get(index) function pointer
    fetch_function__HumanSkeleton__visibility,  // fetch(index, &value) function pointer
    assign_function__HumanSkeleton__visibility,  // assign(index, value) function pointer
    resize_function__HumanSkeleton__visibility  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers HumanSkeleton_message_members = {
  "xarm_hrc_msgs::msg",  // message namespace
  "HumanSkeleton",  // message name
  5,  // number of fields
  sizeof(xarm_hrc_msgs::msg::HumanSkeleton),
  HumanSkeleton_message_member_array,  // message members
  HumanSkeleton_init_function,  // function to initialize message memory (memory has to be allocated)
  HumanSkeleton_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t HumanSkeleton_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &HumanSkeleton_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace xarm_hrc_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<xarm_hrc_msgs::msg::HumanSkeleton>()
{
  return &::xarm_hrc_msgs::msg::rosidl_typesupport_introspection_cpp::HumanSkeleton_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, xarm_hrc_msgs, msg, HumanSkeleton)() {
  return &::xarm_hrc_msgs::msg::rosidl_typesupport_introspection_cpp::HumanSkeleton_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
