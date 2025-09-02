// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from triangle_interfaces:srv/CalculatePerimeter.idl
// generated code does not contain a copyright notice
#include "triangle_interfaces/srv/detail/calculate_perimeter__rosidl_typesupport_fastrtps_cpp.hpp"
#include "triangle_interfaces/srv/detail/calculate_perimeter__struct.hpp"

#include <limits>
#include <stdexcept>
#include <string>
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_fastrtps_cpp/identifier.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_fastrtps_cpp/wstring_conversion.hpp"
#include "fastcdr/Cdr.h"


// forward declaration of message dependencies and their conversion functions

namespace triangle_interfaces
{

namespace srv
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_triangle_interfaces
cdr_serialize(
  const triangle_interfaces::srv::CalculatePerimeter_Request & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: side1
  cdr << ros_message.side1;
  // Member: side2
  cdr << ros_message.side2;
  // Member: side3
  cdr << ros_message.side3;
  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_triangle_interfaces
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  triangle_interfaces::srv::CalculatePerimeter_Request & ros_message)
{
  // Member: side1
  cdr >> ros_message.side1;

  // Member: side2
  cdr >> ros_message.side2;

  // Member: side3
  cdr >> ros_message.side3;

  return true;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_triangle_interfaces
get_serialized_size(
  const triangle_interfaces::srv::CalculatePerimeter_Request & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: side1
  {
    size_t item_size = sizeof(ros_message.side1);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: side2
  {
    size_t item_size = sizeof(ros_message.side2);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: side3
  {
    size_t item_size = sizeof(ros_message.side3);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_triangle_interfaces
max_serialized_size_CalculatePerimeter_Request(
  bool & full_bounded,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;
  (void)full_bounded;


  // Member: side1
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Member: side2
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Member: side3
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  return current_alignment - initial_alignment;
}

static bool _CalculatePerimeter_Request__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const triangle_interfaces::srv::CalculatePerimeter_Request *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _CalculatePerimeter_Request__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<triangle_interfaces::srv::CalculatePerimeter_Request *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _CalculatePerimeter_Request__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const triangle_interfaces::srv::CalculatePerimeter_Request *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _CalculatePerimeter_Request__max_serialized_size(bool & full_bounded)
{
  return max_serialized_size_CalculatePerimeter_Request(full_bounded, 0);
}

static message_type_support_callbacks_t _CalculatePerimeter_Request__callbacks = {
  "triangle_interfaces::srv",
  "CalculatePerimeter_Request",
  _CalculatePerimeter_Request__cdr_serialize,
  _CalculatePerimeter_Request__cdr_deserialize,
  _CalculatePerimeter_Request__get_serialized_size,
  _CalculatePerimeter_Request__max_serialized_size
};

static rosidl_message_type_support_t _CalculatePerimeter_Request__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_CalculatePerimeter_Request__callbacks,
  get_message_typesupport_handle_function,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace srv

}  // namespace triangle_interfaces

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_triangle_interfaces
const rosidl_message_type_support_t *
get_message_type_support_handle<triangle_interfaces::srv::CalculatePerimeter_Request>()
{
  return &triangle_interfaces::srv::typesupport_fastrtps_cpp::_CalculatePerimeter_Request__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, triangle_interfaces, srv, CalculatePerimeter_Request)() {
  return &triangle_interfaces::srv::typesupport_fastrtps_cpp::_CalculatePerimeter_Request__handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include <limits>
// already included above
// #include <stdexcept>
// already included above
// #include <string>
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/wstring_conversion.hpp"
// already included above
// #include "fastcdr/Cdr.h"


// forward declaration of message dependencies and their conversion functions

namespace triangle_interfaces
{

namespace srv
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_triangle_interfaces
cdr_serialize(
  const triangle_interfaces::srv::CalculatePerimeter_Response & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: perimeter
  cdr << ros_message.perimeter;
  // Member: message
  cdr << ros_message.message;
  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_triangle_interfaces
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  triangle_interfaces::srv::CalculatePerimeter_Response & ros_message)
{
  // Member: perimeter
  cdr >> ros_message.perimeter;

  // Member: message
  cdr >> ros_message.message;

  return true;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_triangle_interfaces
get_serialized_size(
  const triangle_interfaces::srv::CalculatePerimeter_Response & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: perimeter
  {
    size_t item_size = sizeof(ros_message.perimeter);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: message
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.message.size() + 1);

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_triangle_interfaces
max_serialized_size_CalculatePerimeter_Response(
  bool & full_bounded,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;
  (void)full_bounded;


  // Member: perimeter
  {
    size_t array_size = 1;

    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Member: message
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

static bool _CalculatePerimeter_Response__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const triangle_interfaces::srv::CalculatePerimeter_Response *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _CalculatePerimeter_Response__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<triangle_interfaces::srv::CalculatePerimeter_Response *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _CalculatePerimeter_Response__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const triangle_interfaces::srv::CalculatePerimeter_Response *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _CalculatePerimeter_Response__max_serialized_size(bool & full_bounded)
{
  return max_serialized_size_CalculatePerimeter_Response(full_bounded, 0);
}

static message_type_support_callbacks_t _CalculatePerimeter_Response__callbacks = {
  "triangle_interfaces::srv",
  "CalculatePerimeter_Response",
  _CalculatePerimeter_Response__cdr_serialize,
  _CalculatePerimeter_Response__cdr_deserialize,
  _CalculatePerimeter_Response__get_serialized_size,
  _CalculatePerimeter_Response__max_serialized_size
};

static rosidl_message_type_support_t _CalculatePerimeter_Response__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_CalculatePerimeter_Response__callbacks,
  get_message_typesupport_handle_function,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace srv

}  // namespace triangle_interfaces

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_triangle_interfaces
const rosidl_message_type_support_t *
get_message_type_support_handle<triangle_interfaces::srv::CalculatePerimeter_Response>()
{
  return &triangle_interfaces::srv::typesupport_fastrtps_cpp::_CalculatePerimeter_Response__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, triangle_interfaces, srv, CalculatePerimeter_Response)() {
  return &triangle_interfaces::srv::typesupport_fastrtps_cpp::_CalculatePerimeter_Response__handle;
}

#ifdef __cplusplus
}
#endif

#include "rmw/error_handling.h"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/identifier.hpp"
#include "rosidl_typesupport_fastrtps_cpp/service_type_support.h"
#include "rosidl_typesupport_fastrtps_cpp/service_type_support_decl.hpp"

namespace triangle_interfaces
{

namespace srv
{

namespace typesupport_fastrtps_cpp
{

static service_type_support_callbacks_t _CalculatePerimeter__callbacks = {
  "triangle_interfaces::srv",
  "CalculatePerimeter",
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, triangle_interfaces, srv, CalculatePerimeter_Request)(),
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, triangle_interfaces, srv, CalculatePerimeter_Response)(),
};

static rosidl_service_type_support_t _CalculatePerimeter__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_CalculatePerimeter__callbacks,
  get_service_typesupport_handle_function,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace srv

}  // namespace triangle_interfaces

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_triangle_interfaces
const rosidl_service_type_support_t *
get_service_type_support_handle<triangle_interfaces::srv::CalculatePerimeter>()
{
  return &triangle_interfaces::srv::typesupport_fastrtps_cpp::_CalculatePerimeter__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, triangle_interfaces, srv, CalculatePerimeter)() {
  return &triangle_interfaces::srv::typesupport_fastrtps_cpp::_CalculatePerimeter__handle;
}

#ifdef __cplusplus
}
#endif
