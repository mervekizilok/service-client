// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from triangle_interfaces:srv/CalculateArea.idl
// generated code does not contain a copyright notice

#ifndef TRIANGLE_INTERFACES__SRV__DETAIL__CALCULATE_AREA__STRUCT_H_
#define TRIANGLE_INTERFACES__SRV__DETAIL__CALCULATE_AREA__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Struct defined in srv/CalculateArea in the package triangle_interfaces.
typedef struct triangle_interfaces__srv__CalculateArea_Request
{
  double base;
  double height;
} triangle_interfaces__srv__CalculateArea_Request;

// Struct for a sequence of triangle_interfaces__srv__CalculateArea_Request.
typedef struct triangle_interfaces__srv__CalculateArea_Request__Sequence
{
  triangle_interfaces__srv__CalculateArea_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} triangle_interfaces__srv__CalculateArea_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

// Struct defined in srv/CalculateArea in the package triangle_interfaces.
typedef struct triangle_interfaces__srv__CalculateArea_Response
{
  double area;
  rosidl_runtime_c__String message;
} triangle_interfaces__srv__CalculateArea_Response;

// Struct for a sequence of triangle_interfaces__srv__CalculateArea_Response.
typedef struct triangle_interfaces__srv__CalculateArea_Response__Sequence
{
  triangle_interfaces__srv__CalculateArea_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} triangle_interfaces__srv__CalculateArea_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // TRIANGLE_INTERFACES__SRV__DETAIL__CALCULATE_AREA__STRUCT_H_
