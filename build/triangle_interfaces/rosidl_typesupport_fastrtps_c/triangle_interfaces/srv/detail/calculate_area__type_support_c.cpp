// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from triangle_interfaces:srv/CalculateArea.idl
// generated code does not contain a copyright notice
#include "triangle_interfaces/srv/detail/calculate_area__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "triangle_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "triangle_interfaces/srv/detail/calculate_area__struct.h"
#include "triangle_interfaces/srv/detail/calculate_area__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif


// forward declare type support functions


using _CalculateArea_Request__ros_msg_type = triangle_interfaces__srv__CalculateArea_Request;

static bool _CalculateArea_Request__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _CalculateArea_Request__ros_msg_type * ros_message = static_cast<const _CalculateArea_Request__ros_msg_type *>(untyped_ros_message);
  // Field name: base
  {
    cdr << ros_message->base;
  }

  // Field name: height
  {
    cdr << ros_message->height;
  }

  return true;
}

static bool _CalculateArea_Request__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _CalculateArea_Request__ros_msg_type * ros_message = static_cast<_CalculateArea_Request__ros_msg_type *>(untyped_ros_message);
  // Field name: base
  {
    cdr >> ros_message->base;
  }

  // Field name: height
  {
    cdr >> ros_message->height;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_triangle_interfaces
size_t get_serialized_size_triangle_interfaces__srv__CalculateArea_Request(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _CalculateArea_Request__ros_msg_type * ros_message = static_cast<const _CalculateArea_Request__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name base
  {
    size_t item_size = sizeof(ros_message->base);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name height
  {
    size_t item_size = sizeof(ros_message->height);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _CalculateArea_Request__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_triangle_interfaces__srv__CalculateArea_Request(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_triangle_interfaces
size_t max_serialized_size_triangle_interfaces__srv__CalculateArea_Request(
  bool & full_bounded,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;
  (void)full_bounded;

  // member: base
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: height
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  return current_alignment - initial_alignment;
}

static size_t _CalculateArea_Request__max_serialized_size(bool & full_bounded)
{
  return max_serialized_size_triangle_interfaces__srv__CalculateArea_Request(
    full_bounded, 0);
}


static message_type_support_callbacks_t __callbacks_CalculateArea_Request = {
  "triangle_interfaces::srv",
  "CalculateArea_Request",
  _CalculateArea_Request__cdr_serialize,
  _CalculateArea_Request__cdr_deserialize,
  _CalculateArea_Request__get_serialized_size,
  _CalculateArea_Request__max_serialized_size
};

static rosidl_message_type_support_t _CalculateArea_Request__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_CalculateArea_Request,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, triangle_interfaces, srv, CalculateArea_Request)() {
  return &_CalculateArea_Request__type_support;
}

#if defined(__cplusplus)
}
#endif

// already included above
// #include <cassert>
// already included above
// #include <limits>
// already included above
// #include <string>
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
// already included above
// #include "triangle_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
// already included above
// #include "triangle_interfaces/srv/detail/calculate_area__struct.h"
// already included above
// #include "triangle_interfaces/srv/detail/calculate_area__functions.h"
// already included above
// #include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "rosidl_runtime_c/string.h"  // message
#include "rosidl_runtime_c/string_functions.h"  // message

// forward declare type support functions


using _CalculateArea_Response__ros_msg_type = triangle_interfaces__srv__CalculateArea_Response;

static bool _CalculateArea_Response__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _CalculateArea_Response__ros_msg_type * ros_message = static_cast<const _CalculateArea_Response__ros_msg_type *>(untyped_ros_message);
  // Field name: area
  {
    cdr << ros_message->area;
  }

  // Field name: message
  {
    const rosidl_runtime_c__String * str = &ros_message->message;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  return true;
}

static bool _CalculateArea_Response__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _CalculateArea_Response__ros_msg_type * ros_message = static_cast<_CalculateArea_Response__ros_msg_type *>(untyped_ros_message);
  // Field name: area
  {
    cdr >> ros_message->area;
  }

  // Field name: message
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->message.data) {
      rosidl_runtime_c__String__init(&ros_message->message);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->message,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'message'\n");
      return false;
    }
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_triangle_interfaces
size_t get_serialized_size_triangle_interfaces__srv__CalculateArea_Response(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _CalculateArea_Response__ros_msg_type * ros_message = static_cast<const _CalculateArea_Response__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name area
  {
    size_t item_size = sizeof(ros_message->area);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name message
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->message.size + 1);

  return current_alignment - initial_alignment;
}

static uint32_t _CalculateArea_Response__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_triangle_interfaces__srv__CalculateArea_Response(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_triangle_interfaces
size_t max_serialized_size_triangle_interfaces__srv__CalculateArea_Response(
  bool & full_bounded,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;
  (void)full_bounded;

  // member: area
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: message
  {
    size_t array_size = 1;

    full_bounded = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  return current_alignment - initial_alignment;
}

static size_t _CalculateArea_Response__max_serialized_size(bool & full_bounded)
{
  return max_serialized_size_triangle_interfaces__srv__CalculateArea_Response(
    full_bounded, 0);
}


static message_type_support_callbacks_t __callbacks_CalculateArea_Response = {
  "triangle_interfaces::srv",
  "CalculateArea_Response",
  _CalculateArea_Response__cdr_serialize,
  _CalculateArea_Response__cdr_deserialize,
  _CalculateArea_Response__get_serialized_size,
  _CalculateArea_Response__max_serialized_size
};

static rosidl_message_type_support_t _CalculateArea_Response__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_CalculateArea_Response,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, triangle_interfaces, srv, CalculateArea_Response)() {
  return &_CalculateArea_Response__type_support;
}

#if defined(__cplusplus)
}
#endif

#include "rosidl_typesupport_fastrtps_cpp/service_type_support.h"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "triangle_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "triangle_interfaces/srv/calculate_area.h"

#if defined(__cplusplus)
extern "C"
{
#endif

static service_type_support_callbacks_t CalculateArea__callbacks = {
  "triangle_interfaces::srv",
  "CalculateArea",
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, triangle_interfaces, srv, CalculateArea_Request)(),
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, triangle_interfaces, srv, CalculateArea_Response)(),
};

static rosidl_service_type_support_t CalculateArea__handle = {
  rosidl_typesupport_fastrtps_c__identifier,
  &CalculateArea__callbacks,
  get_service_typesupport_handle_function,
};

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, triangle_interfaces, srv, CalculateArea)() {
  return &CalculateArea__handle;
}

#if defined(__cplusplus)
}
#endif
