// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from triangle_interfaces:srv/CalculatePerimeter.idl
// generated code does not contain a copyright notice
#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
#include <Python.h>
#include <stdbool.h>
#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-function"
#endif
#include "numpy/ndarrayobject.h"
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif
#include "rosidl_runtime_c/visibility_control.h"
#include "triangle_interfaces/srv/detail/calculate_perimeter__struct.h"
#include "triangle_interfaces/srv/detail/calculate_perimeter__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool triangle_interfaces__srv__calculate_perimeter__request__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[72];
    {
      char * class_name = NULL;
      char * module_name = NULL;
      {
        PyObject * class_attr = PyObject_GetAttrString(_pymsg, "__class__");
        if (class_attr) {
          PyObject * name_attr = PyObject_GetAttrString(class_attr, "__name__");
          if (name_attr) {
            class_name = (char *)PyUnicode_1BYTE_DATA(name_attr);
            Py_DECREF(name_attr);
          }
          PyObject * module_attr = PyObject_GetAttrString(class_attr, "__module__");
          if (module_attr) {
            module_name = (char *)PyUnicode_1BYTE_DATA(module_attr);
            Py_DECREF(module_attr);
          }
          Py_DECREF(class_attr);
        }
      }
      if (!class_name || !module_name) {
        return false;
      }
      snprintf(full_classname_dest, sizeof(full_classname_dest), "%s.%s", module_name, class_name);
    }
    assert(strncmp("triangle_interfaces.srv._calculate_perimeter.CalculatePerimeter_Request", full_classname_dest, 71) == 0);
  }
  triangle_interfaces__srv__CalculatePerimeter_Request * ros_message = _ros_message;
  {  // side1
    PyObject * field = PyObject_GetAttrString(_pymsg, "side1");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->side1 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // side2
    PyObject * field = PyObject_GetAttrString(_pymsg, "side2");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->side2 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // side3
    PyObject * field = PyObject_GetAttrString(_pymsg, "side3");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->side3 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * triangle_interfaces__srv__calculate_perimeter__request__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of CalculatePerimeter_Request */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("triangle_interfaces.srv._calculate_perimeter");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "CalculatePerimeter_Request");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  triangle_interfaces__srv__CalculatePerimeter_Request * ros_message = (triangle_interfaces__srv__CalculatePerimeter_Request *)raw_ros_message;
  {  // side1
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->side1);
    {
      int rc = PyObject_SetAttrString(_pymessage, "side1", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // side2
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->side2);
    {
      int rc = PyObject_SetAttrString(_pymessage, "side2", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // side3
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->side3);
    {
      int rc = PyObject_SetAttrString(_pymessage, "side3", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}

#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
// already included above
// #include <Python.h>
// already included above
// #include <stdbool.h>
// already included above
// #include "numpy/ndarrayobject.h"
// already included above
// #include "rosidl_runtime_c/visibility_control.h"
// already included above
// #include "triangle_interfaces/srv/detail/calculate_perimeter__struct.h"
// already included above
// #include "triangle_interfaces/srv/detail/calculate_perimeter__functions.h"

#include "rosidl_runtime_c/string.h"
#include "rosidl_runtime_c/string_functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool triangle_interfaces__srv__calculate_perimeter__response__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[73];
    {
      char * class_name = NULL;
      char * module_name = NULL;
      {
        PyObject * class_attr = PyObject_GetAttrString(_pymsg, "__class__");
        if (class_attr) {
          PyObject * name_attr = PyObject_GetAttrString(class_attr, "__name__");
          if (name_attr) {
            class_name = (char *)PyUnicode_1BYTE_DATA(name_attr);
            Py_DECREF(name_attr);
          }
          PyObject * module_attr = PyObject_GetAttrString(class_attr, "__module__");
          if (module_attr) {
            module_name = (char *)PyUnicode_1BYTE_DATA(module_attr);
            Py_DECREF(module_attr);
          }
          Py_DECREF(class_attr);
        }
      }
      if (!class_name || !module_name) {
        return false;
      }
      snprintf(full_classname_dest, sizeof(full_classname_dest), "%s.%s", module_name, class_name);
    }
    assert(strncmp("triangle_interfaces.srv._calculate_perimeter.CalculatePerimeter_Response", full_classname_dest, 72) == 0);
  }
  triangle_interfaces__srv__CalculatePerimeter_Response * ros_message = _ros_message;
  {  // perimeter
    PyObject * field = PyObject_GetAttrString(_pymsg, "perimeter");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->perimeter = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // message
    PyObject * field = PyObject_GetAttrString(_pymsg, "message");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->message, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * triangle_interfaces__srv__calculate_perimeter__response__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of CalculatePerimeter_Response */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("triangle_interfaces.srv._calculate_perimeter");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "CalculatePerimeter_Response");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  triangle_interfaces__srv__CalculatePerimeter_Response * ros_message = (triangle_interfaces__srv__CalculatePerimeter_Response *)raw_ros_message;
  {  // perimeter
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->perimeter);
    {
      int rc = PyObject_SetAttrString(_pymessage, "perimeter", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // message
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->message.data,
      strlen(ros_message->message.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "message", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
