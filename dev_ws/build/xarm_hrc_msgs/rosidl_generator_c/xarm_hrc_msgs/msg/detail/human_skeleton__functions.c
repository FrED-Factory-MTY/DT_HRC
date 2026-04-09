// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from xarm_hrc_msgs:msg/HumanSkeleton.idl
// generated code does not contain a copyright notice
#include "xarm_hrc_msgs/msg/detail/human_skeleton__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `x`
// Member `y`
// Member `z`
// Member `visibility`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

bool
xarm_hrc_msgs__msg__HumanSkeleton__init(xarm_hrc_msgs__msg__HumanSkeleton * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    xarm_hrc_msgs__msg__HumanSkeleton__fini(msg);
    return false;
  }
  // x
  if (!rosidl_runtime_c__float__Sequence__init(&msg->x, 0)) {
    xarm_hrc_msgs__msg__HumanSkeleton__fini(msg);
    return false;
  }
  // y
  if (!rosidl_runtime_c__float__Sequence__init(&msg->y, 0)) {
    xarm_hrc_msgs__msg__HumanSkeleton__fini(msg);
    return false;
  }
  // z
  if (!rosidl_runtime_c__float__Sequence__init(&msg->z, 0)) {
    xarm_hrc_msgs__msg__HumanSkeleton__fini(msg);
    return false;
  }
  // visibility
  if (!rosidl_runtime_c__float__Sequence__init(&msg->visibility, 0)) {
    xarm_hrc_msgs__msg__HumanSkeleton__fini(msg);
    return false;
  }
  return true;
}

void
xarm_hrc_msgs__msg__HumanSkeleton__fini(xarm_hrc_msgs__msg__HumanSkeleton * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // x
  rosidl_runtime_c__float__Sequence__fini(&msg->x);
  // y
  rosidl_runtime_c__float__Sequence__fini(&msg->y);
  // z
  rosidl_runtime_c__float__Sequence__fini(&msg->z);
  // visibility
  rosidl_runtime_c__float__Sequence__fini(&msg->visibility);
}

bool
xarm_hrc_msgs__msg__HumanSkeleton__are_equal(const xarm_hrc_msgs__msg__HumanSkeleton * lhs, const xarm_hrc_msgs__msg__HumanSkeleton * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // x
  if (!rosidl_runtime_c__float__Sequence__are_equal(
      &(lhs->x), &(rhs->x)))
  {
    return false;
  }
  // y
  if (!rosidl_runtime_c__float__Sequence__are_equal(
      &(lhs->y), &(rhs->y)))
  {
    return false;
  }
  // z
  if (!rosidl_runtime_c__float__Sequence__are_equal(
      &(lhs->z), &(rhs->z)))
  {
    return false;
  }
  // visibility
  if (!rosidl_runtime_c__float__Sequence__are_equal(
      &(lhs->visibility), &(rhs->visibility)))
  {
    return false;
  }
  return true;
}

bool
xarm_hrc_msgs__msg__HumanSkeleton__copy(
  const xarm_hrc_msgs__msg__HumanSkeleton * input,
  xarm_hrc_msgs__msg__HumanSkeleton * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // x
  if (!rosidl_runtime_c__float__Sequence__copy(
      &(input->x), &(output->x)))
  {
    return false;
  }
  // y
  if (!rosidl_runtime_c__float__Sequence__copy(
      &(input->y), &(output->y)))
  {
    return false;
  }
  // z
  if (!rosidl_runtime_c__float__Sequence__copy(
      &(input->z), &(output->z)))
  {
    return false;
  }
  // visibility
  if (!rosidl_runtime_c__float__Sequence__copy(
      &(input->visibility), &(output->visibility)))
  {
    return false;
  }
  return true;
}

xarm_hrc_msgs__msg__HumanSkeleton *
xarm_hrc_msgs__msg__HumanSkeleton__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  xarm_hrc_msgs__msg__HumanSkeleton * msg = (xarm_hrc_msgs__msg__HumanSkeleton *)allocator.allocate(sizeof(xarm_hrc_msgs__msg__HumanSkeleton), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(xarm_hrc_msgs__msg__HumanSkeleton));
  bool success = xarm_hrc_msgs__msg__HumanSkeleton__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
xarm_hrc_msgs__msg__HumanSkeleton__destroy(xarm_hrc_msgs__msg__HumanSkeleton * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    xarm_hrc_msgs__msg__HumanSkeleton__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
xarm_hrc_msgs__msg__HumanSkeleton__Sequence__init(xarm_hrc_msgs__msg__HumanSkeleton__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  xarm_hrc_msgs__msg__HumanSkeleton * data = NULL;

  if (size) {
    data = (xarm_hrc_msgs__msg__HumanSkeleton *)allocator.zero_allocate(size, sizeof(xarm_hrc_msgs__msg__HumanSkeleton), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = xarm_hrc_msgs__msg__HumanSkeleton__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        xarm_hrc_msgs__msg__HumanSkeleton__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
xarm_hrc_msgs__msg__HumanSkeleton__Sequence__fini(xarm_hrc_msgs__msg__HumanSkeleton__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      xarm_hrc_msgs__msg__HumanSkeleton__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

xarm_hrc_msgs__msg__HumanSkeleton__Sequence *
xarm_hrc_msgs__msg__HumanSkeleton__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  xarm_hrc_msgs__msg__HumanSkeleton__Sequence * array = (xarm_hrc_msgs__msg__HumanSkeleton__Sequence *)allocator.allocate(sizeof(xarm_hrc_msgs__msg__HumanSkeleton__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = xarm_hrc_msgs__msg__HumanSkeleton__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
xarm_hrc_msgs__msg__HumanSkeleton__Sequence__destroy(xarm_hrc_msgs__msg__HumanSkeleton__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    xarm_hrc_msgs__msg__HumanSkeleton__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
xarm_hrc_msgs__msg__HumanSkeleton__Sequence__are_equal(const xarm_hrc_msgs__msg__HumanSkeleton__Sequence * lhs, const xarm_hrc_msgs__msg__HumanSkeleton__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!xarm_hrc_msgs__msg__HumanSkeleton__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
xarm_hrc_msgs__msg__HumanSkeleton__Sequence__copy(
  const xarm_hrc_msgs__msg__HumanSkeleton__Sequence * input,
  xarm_hrc_msgs__msg__HumanSkeleton__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(xarm_hrc_msgs__msg__HumanSkeleton);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    xarm_hrc_msgs__msg__HumanSkeleton * data =
      (xarm_hrc_msgs__msg__HumanSkeleton *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!xarm_hrc_msgs__msg__HumanSkeleton__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          xarm_hrc_msgs__msg__HumanSkeleton__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!xarm_hrc_msgs__msg__HumanSkeleton__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
