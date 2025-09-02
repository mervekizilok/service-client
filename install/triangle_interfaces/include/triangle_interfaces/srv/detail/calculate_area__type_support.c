// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from triangle_interfaces:srv/CalculateArea.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "triangle_interfaces/srv/detail/calculate_area__rosidl_typesupport_introspection_c.h"
#include "triangle_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "triangle_interfaces/srv/detail/calculate_area__functions.h"
#include "triangle_interfaces/srv/detail/calculate_area__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void CalculateArea_Request__rosidl_typesupport_introspection_c__CalculateArea_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  triangle_interfaces__srv__CalculateArea_Request__init(message_memory);
}

void CalculateArea_Request__rosidl_typesupport_introspection_c__CalculateArea_Request_fini_function(void * message_memory)
{
  triangle_interfaces__srv__CalculateArea_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember CalculateArea_Request__rosidl_typesupport_introspection_c__CalculateArea_Request_message_member_array[2] = {
  {
    "base",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(triangle_interfaces__srv__CalculateArea_Request, base),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "height",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(triangle_interfaces__srv__CalculateArea_Request, height),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers CalculateArea_Request__rosidl_typesupport_introspection_c__CalculateArea_Request_message_members = {
  "triangle_interfaces__srv",  // message namespace
  "CalculateArea_Request",  // message name
  2,  // number of fields
  sizeof(triangle_interfaces__srv__CalculateArea_Request),
  CalculateArea_Request__rosidl_typesupport_introspection_c__CalculateArea_Request_message_member_array,  // message members
  CalculateArea_Request__rosidl_typesupport_introspection_c__CalculateArea_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  CalculateArea_Request__rosidl_typesupport_introspection_c__CalculateArea_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t CalculateArea_Request__rosidl_typesupport_introspection_c__CalculateArea_Request_message_type_support_handle = {
  0,
  &CalculateArea_Request__rosidl_typesupport_introspection_c__CalculateArea_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_triangle_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, triangle_interfaces, srv, CalculateArea_Request)() {
  if (!CalculateArea_Request__rosidl_typesupport_introspection_c__CalculateArea_Request_message_type_support_handle.typesupport_identifier) {
    CalculateArea_Request__rosidl_typesupport_introspection_c__CalculateArea_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &CalculateArea_Request__rosidl_typesupport_introspection_c__CalculateArea_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "triangle_interfaces/srv/detail/calculate_area__rosidl_typesupport_introspection_c.h"
// already included above
// #include "triangle_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "triangle_interfaces/srv/detail/calculate_area__functions.h"
// already included above
// #include "triangle_interfaces/srv/detail/calculate_area__struct.h"


// Include directives for member types
// Member `message`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void CalculateArea_Response__rosidl_typesupport_introspection_c__CalculateArea_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  triangle_interfaces__srv__CalculateArea_Response__init(message_memory);
}

void CalculateArea_Response__rosidl_typesupport_introspection_c__CalculateArea_Response_fini_function(void * message_memory)
{
  triangle_interfaces__srv__CalculateArea_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember CalculateArea_Response__rosidl_typesupport_introspection_c__CalculateArea_Response_message_member_array[2] = {
  {
    "area",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(triangle_interfaces__srv__CalculateArea_Response, area),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "message",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(triangle_interfaces__srv__CalculateArea_Response, message),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers CalculateArea_Response__rosidl_typesupport_introspection_c__CalculateArea_Response_message_members = {
  "triangle_interfaces__srv",  // message namespace
  "CalculateArea_Response",  // message name
  2,  // number of fields
  sizeof(triangle_interfaces__srv__CalculateArea_Response),
  CalculateArea_Response__rosidl_typesupport_introspection_c__CalculateArea_Response_message_member_array,  // message members
  CalculateArea_Response__rosidl_typesupport_introspection_c__CalculateArea_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  CalculateArea_Response__rosidl_typesupport_introspection_c__CalculateArea_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t CalculateArea_Response__rosidl_typesupport_introspection_c__CalculateArea_Response_message_type_support_handle = {
  0,
  &CalculateArea_Response__rosidl_typesupport_introspection_c__CalculateArea_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_triangle_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, triangle_interfaces, srv, CalculateArea_Response)() {
  if (!CalculateArea_Response__rosidl_typesupport_introspection_c__CalculateArea_Response_message_type_support_handle.typesupport_identifier) {
    CalculateArea_Response__rosidl_typesupport_introspection_c__CalculateArea_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &CalculateArea_Response__rosidl_typesupport_introspection_c__CalculateArea_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "triangle_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "triangle_interfaces/srv/detail/calculate_area__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers triangle_interfaces__srv__detail__calculate_area__rosidl_typesupport_introspection_c__CalculateArea_service_members = {
  "triangle_interfaces__srv",  // service namespace
  "CalculateArea",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // triangle_interfaces__srv__detail__calculate_area__rosidl_typesupport_introspection_c__CalculateArea_Request_message_type_support_handle,
  NULL  // response message
  // triangle_interfaces__srv__detail__calculate_area__rosidl_typesupport_introspection_c__CalculateArea_Response_message_type_support_handle
};

static rosidl_service_type_support_t triangle_interfaces__srv__detail__calculate_area__rosidl_typesupport_introspection_c__CalculateArea_service_type_support_handle = {
  0,
  &triangle_interfaces__srv__detail__calculate_area__rosidl_typesupport_introspection_c__CalculateArea_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, triangle_interfaces, srv, CalculateArea_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, triangle_interfaces, srv, CalculateArea_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_triangle_interfaces
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, triangle_interfaces, srv, CalculateArea)() {
  if (!triangle_interfaces__srv__detail__calculate_area__rosidl_typesupport_introspection_c__CalculateArea_service_type_support_handle.typesupport_identifier) {
    triangle_interfaces__srv__detail__calculate_area__rosidl_typesupport_introspection_c__CalculateArea_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)triangle_interfaces__srv__detail__calculate_area__rosidl_typesupport_introspection_c__CalculateArea_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, triangle_interfaces, srv, CalculateArea_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, triangle_interfaces, srv, CalculateArea_Response)()->data;
  }

  return &triangle_interfaces__srv__detail__calculate_area__rosidl_typesupport_introspection_c__CalculateArea_service_type_support_handle;
}
