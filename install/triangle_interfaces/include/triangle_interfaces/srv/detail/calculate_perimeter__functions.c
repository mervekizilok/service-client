// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from triangle_interfaces:srv/CalculatePerimeter.idl
// generated code does not contain a copyright notice
#include "triangle_interfaces/srv/detail/calculate_perimeter__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

bool
triangle_interfaces__srv__CalculatePerimeter_Request__init(triangle_interfaces__srv__CalculatePerimeter_Request * msg)
{
  if (!msg) {
    return false;
  }
  // side1
  // side2
  // side3
  return true;
}

void
triangle_interfaces__srv__CalculatePerimeter_Request__fini(triangle_interfaces__srv__CalculatePerimeter_Request * msg)
{
  if (!msg) {
    return;
  }
  // side1
  // side2
  // side3
}

bool
triangle_interfaces__srv__CalculatePerimeter_Request__are_equal(const triangle_interfaces__srv__CalculatePerimeter_Request * lhs, const triangle_interfaces__srv__CalculatePerimeter_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // side1
  if (lhs->side1 != rhs->side1) {
    return false;
  }
  // side2
  if (lhs->side2 != rhs->side2) {
    return false;
  }
  // side3
  if (lhs->side3 != rhs->side3) {
    return false;
  }
  return true;
}

bool
triangle_interfaces__srv__CalculatePerimeter_Request__copy(
  const triangle_interfaces__srv__CalculatePerimeter_Request * input,
  triangle_interfaces__srv__CalculatePerimeter_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // side1
  output->side1 = input->side1;
  // side2
  output->side2 = input->side2;
  // side3
  output->side3 = input->side3;
  return true;
}

triangle_interfaces__srv__CalculatePerimeter_Request *
triangle_interfaces__srv__CalculatePerimeter_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  triangle_interfaces__srv__CalculatePerimeter_Request * msg = (triangle_interfaces__srv__CalculatePerimeter_Request *)allocator.allocate(sizeof(triangle_interfaces__srv__CalculatePerimeter_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(triangle_interfaces__srv__CalculatePerimeter_Request));
  bool success = triangle_interfaces__srv__CalculatePerimeter_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
triangle_interfaces__srv__CalculatePerimeter_Request__destroy(triangle_interfaces__srv__CalculatePerimeter_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    triangle_interfaces__srv__CalculatePerimeter_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
triangle_interfaces__srv__CalculatePerimeter_Request__Sequence__init(triangle_interfaces__srv__CalculatePerimeter_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  triangle_interfaces__srv__CalculatePerimeter_Request * data = NULL;

  if (size) {
    data = (triangle_interfaces__srv__CalculatePerimeter_Request *)allocator.zero_allocate(size, sizeof(triangle_interfaces__srv__CalculatePerimeter_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = triangle_interfaces__srv__CalculatePerimeter_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        triangle_interfaces__srv__CalculatePerimeter_Request__fini(&data[i - 1]);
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
triangle_interfaces__srv__CalculatePerimeter_Request__Sequence__fini(triangle_interfaces__srv__CalculatePerimeter_Request__Sequence * array)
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
      triangle_interfaces__srv__CalculatePerimeter_Request__fini(&array->data[i]);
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

triangle_interfaces__srv__CalculatePerimeter_Request__Sequence *
triangle_interfaces__srv__CalculatePerimeter_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  triangle_interfaces__srv__CalculatePerimeter_Request__Sequence * array = (triangle_interfaces__srv__CalculatePerimeter_Request__Sequence *)allocator.allocate(sizeof(triangle_interfaces__srv__CalculatePerimeter_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = triangle_interfaces__srv__CalculatePerimeter_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
triangle_interfaces__srv__CalculatePerimeter_Request__Sequence__destroy(triangle_interfaces__srv__CalculatePerimeter_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    triangle_interfaces__srv__CalculatePerimeter_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
triangle_interfaces__srv__CalculatePerimeter_Request__Sequence__are_equal(const triangle_interfaces__srv__CalculatePerimeter_Request__Sequence * lhs, const triangle_interfaces__srv__CalculatePerimeter_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!triangle_interfaces__srv__CalculatePerimeter_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
triangle_interfaces__srv__CalculatePerimeter_Request__Sequence__copy(
  const triangle_interfaces__srv__CalculatePerimeter_Request__Sequence * input,
  triangle_interfaces__srv__CalculatePerimeter_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(triangle_interfaces__srv__CalculatePerimeter_Request);
    triangle_interfaces__srv__CalculatePerimeter_Request * data =
      (triangle_interfaces__srv__CalculatePerimeter_Request *)realloc(output->data, allocation_size);
    if (!data) {
      return false;
    }
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!triangle_interfaces__srv__CalculatePerimeter_Request__init(&data[i])) {
        /* free currently allocated and return false */
        for (; i-- > output->capacity; ) {
          triangle_interfaces__srv__CalculatePerimeter_Request__fini(&data[i]);
        }
        free(data);
        return false;
      }
    }
    output->data = data;
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!triangle_interfaces__srv__CalculatePerimeter_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `message`
#include "rosidl_runtime_c/string_functions.h"

bool
triangle_interfaces__srv__CalculatePerimeter_Response__init(triangle_interfaces__srv__CalculatePerimeter_Response * msg)
{
  if (!msg) {
    return false;
  }
  // perimeter
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    triangle_interfaces__srv__CalculatePerimeter_Response__fini(msg);
    return false;
  }
  return true;
}

void
triangle_interfaces__srv__CalculatePerimeter_Response__fini(triangle_interfaces__srv__CalculatePerimeter_Response * msg)
{
  if (!msg) {
    return;
  }
  // perimeter
  // message
  rosidl_runtime_c__String__fini(&msg->message);
}

bool
triangle_interfaces__srv__CalculatePerimeter_Response__are_equal(const triangle_interfaces__srv__CalculatePerimeter_Response * lhs, const triangle_interfaces__srv__CalculatePerimeter_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // perimeter
  if (lhs->perimeter != rhs->perimeter) {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->message), &(rhs->message)))
  {
    return false;
  }
  return true;
}

bool
triangle_interfaces__srv__CalculatePerimeter_Response__copy(
  const triangle_interfaces__srv__CalculatePerimeter_Response * input,
  triangle_interfaces__srv__CalculatePerimeter_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // perimeter
  output->perimeter = input->perimeter;
  // message
  if (!rosidl_runtime_c__String__copy(
      &(input->message), &(output->message)))
  {
    return false;
  }
  return true;
}

triangle_interfaces__srv__CalculatePerimeter_Response *
triangle_interfaces__srv__CalculatePerimeter_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  triangle_interfaces__srv__CalculatePerimeter_Response * msg = (triangle_interfaces__srv__CalculatePerimeter_Response *)allocator.allocate(sizeof(triangle_interfaces__srv__CalculatePerimeter_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(triangle_interfaces__srv__CalculatePerimeter_Response));
  bool success = triangle_interfaces__srv__CalculatePerimeter_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
triangle_interfaces__srv__CalculatePerimeter_Response__destroy(triangle_interfaces__srv__CalculatePerimeter_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    triangle_interfaces__srv__CalculatePerimeter_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
triangle_interfaces__srv__CalculatePerimeter_Response__Sequence__init(triangle_interfaces__srv__CalculatePerimeter_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  triangle_interfaces__srv__CalculatePerimeter_Response * data = NULL;

  if (size) {
    data = (triangle_interfaces__srv__CalculatePerimeter_Response *)allocator.zero_allocate(size, sizeof(triangle_interfaces__srv__CalculatePerimeter_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = triangle_interfaces__srv__CalculatePerimeter_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        triangle_interfaces__srv__CalculatePerimeter_Response__fini(&data[i - 1]);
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
triangle_interfaces__srv__CalculatePerimeter_Response__Sequence__fini(triangle_interfaces__srv__CalculatePerimeter_Response__Sequence * array)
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
      triangle_interfaces__srv__CalculatePerimeter_Response__fini(&array->data[i]);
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

triangle_interfaces__srv__CalculatePerimeter_Response__Sequence *
triangle_interfaces__srv__CalculatePerimeter_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  triangle_interfaces__srv__CalculatePerimeter_Response__Sequence * array = (triangle_interfaces__srv__CalculatePerimeter_Response__Sequence *)allocator.allocate(sizeof(triangle_interfaces__srv__CalculatePerimeter_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = triangle_interfaces__srv__CalculatePerimeter_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
triangle_interfaces__srv__CalculatePerimeter_Response__Sequence__destroy(triangle_interfaces__srv__CalculatePerimeter_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    triangle_interfaces__srv__CalculatePerimeter_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
triangle_interfaces__srv__CalculatePerimeter_Response__Sequence__are_equal(const triangle_interfaces__srv__CalculatePerimeter_Response__Sequence * lhs, const triangle_interfaces__srv__CalculatePerimeter_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!triangle_interfaces__srv__CalculatePerimeter_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
triangle_interfaces__srv__CalculatePerimeter_Response__Sequence__copy(
  const triangle_interfaces__srv__CalculatePerimeter_Response__Sequence * input,
  triangle_interfaces__srv__CalculatePerimeter_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(triangle_interfaces__srv__CalculatePerimeter_Response);
    triangle_interfaces__srv__CalculatePerimeter_Response * data =
      (triangle_interfaces__srv__CalculatePerimeter_Response *)realloc(output->data, allocation_size);
    if (!data) {
      return false;
    }
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!triangle_interfaces__srv__CalculatePerimeter_Response__init(&data[i])) {
        /* free currently allocated and return false */
        for (; i-- > output->capacity; ) {
          triangle_interfaces__srv__CalculatePerimeter_Response__fini(&data[i]);
        }
        free(data);
        return false;
      }
    }
    output->data = data;
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!triangle_interfaces__srv__CalculatePerimeter_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
