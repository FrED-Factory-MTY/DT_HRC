// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from xarm_hrc_msgs:msg/RiskLevel.idl
// generated code does not contain a copyright notice
#include "xarm_hrc_msgs/msg/detail/risk_level__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
xarm_hrc_msgs__msg__RiskLevel__init(xarm_hrc_msgs__msg__RiskLevel * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    xarm_hrc_msgs__msg__RiskLevel__fini(msg);
    return false;
  }
  // level
  // min_distance_m
  return true;
}

void
xarm_hrc_msgs__msg__RiskLevel__fini(xarm_hrc_msgs__msg__RiskLevel * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // level
  // min_distance_m
}

bool
xarm_hrc_msgs__msg__RiskLevel__are_equal(const xarm_hrc_msgs__msg__RiskLevel * lhs, const xarm_hrc_msgs__msg__RiskLevel * rhs)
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
  // level
  if (lhs->level != rhs->level) {
    return false;
  }
  // min_distance_m
  if (lhs->min_distance_m != rhs->min_distance_m) {
    return false;
  }
  return true;
}

bool
xarm_hrc_msgs__msg__RiskLevel__copy(
  const xarm_hrc_msgs__msg__RiskLevel * input,
  xarm_hrc_msgs__msg__RiskLevel * output)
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
  // level
  output->level = input->level;
  // min_distance_m
  output->min_distance_m = input->min_distance_m;
  return true;
}

xarm_hrc_msgs__msg__RiskLevel *
xarm_hrc_msgs__msg__RiskLevel__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  xarm_hrc_msgs__msg__RiskLevel * msg = (xarm_hrc_msgs__msg__RiskLevel *)allocator.allocate(sizeof(xarm_hrc_msgs__msg__RiskLevel), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(xarm_hrc_msgs__msg__RiskLevel));
  bool success = xarm_hrc_msgs__msg__RiskLevel__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
xarm_hrc_msgs__msg__RiskLevel__destroy(xarm_hrc_msgs__msg__RiskLevel * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    xarm_hrc_msgs__msg__RiskLevel__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
xarm_hrc_msgs__msg__RiskLevel__Sequence__init(xarm_hrc_msgs__msg__RiskLevel__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  xarm_hrc_msgs__msg__RiskLevel * data = NULL;

  if (size) {
    data = (xarm_hrc_msgs__msg__RiskLevel *)allocator.zero_allocate(size, sizeof(xarm_hrc_msgs__msg__RiskLevel), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = xarm_hrc_msgs__msg__RiskLevel__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        xarm_hrc_msgs__msg__RiskLevel__fini(&data[i - 1]);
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
xarm_hrc_msgs__msg__RiskLevel__Sequence__fini(xarm_hrc_msgs__msg__RiskLevel__Sequence * array)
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
      xarm_hrc_msgs__msg__RiskLevel__fini(&array->data[i]);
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

xarm_hrc_msgs__msg__RiskLevel__Sequence *
xarm_hrc_msgs__msg__RiskLevel__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  xarm_hrc_msgs__msg__RiskLevel__Sequence * array = (xarm_hrc_msgs__msg__RiskLevel__Sequence *)allocator.allocate(sizeof(xarm_hrc_msgs__msg__RiskLevel__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = xarm_hrc_msgs__msg__RiskLevel__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
xarm_hrc_msgs__msg__RiskLevel__Sequence__destroy(xarm_hrc_msgs__msg__RiskLevel__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    xarm_hrc_msgs__msg__RiskLevel__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
xarm_hrc_msgs__msg__RiskLevel__Sequence__are_equal(const xarm_hrc_msgs__msg__RiskLevel__Sequence * lhs, const xarm_hrc_msgs__msg__RiskLevel__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!xarm_hrc_msgs__msg__RiskLevel__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
xarm_hrc_msgs__msg__RiskLevel__Sequence__copy(
  const xarm_hrc_msgs__msg__RiskLevel__Sequence * input,
  xarm_hrc_msgs__msg__RiskLevel__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(xarm_hrc_msgs__msg__RiskLevel);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    xarm_hrc_msgs__msg__RiskLevel * data =
      (xarm_hrc_msgs__msg__RiskLevel *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!xarm_hrc_msgs__msg__RiskLevel__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          xarm_hrc_msgs__msg__RiskLevel__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!xarm_hrc_msgs__msg__RiskLevel__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
