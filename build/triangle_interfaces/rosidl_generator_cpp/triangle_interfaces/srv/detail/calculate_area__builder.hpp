// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from triangle_interfaces:srv/CalculateArea.idl
// generated code does not contain a copyright notice

#ifndef TRIANGLE_INTERFACES__SRV__DETAIL__CALCULATE_AREA__BUILDER_HPP_
#define TRIANGLE_INTERFACES__SRV__DETAIL__CALCULATE_AREA__BUILDER_HPP_

#include "triangle_interfaces/srv/detail/calculate_area__struct.hpp"
#include <rosidl_runtime_cpp/message_initialization.hpp>
#include <algorithm>
#include <utility>


namespace triangle_interfaces
{

namespace srv
{

namespace builder
{

class Init_CalculateArea_Request_height
{
public:
  explicit Init_CalculateArea_Request_height(::triangle_interfaces::srv::CalculateArea_Request & msg)
  : msg_(msg)
  {}
  ::triangle_interfaces::srv::CalculateArea_Request height(::triangle_interfaces::srv::CalculateArea_Request::_height_type arg)
  {
    msg_.height = std::move(arg);
    return std::move(msg_);
  }

private:
  ::triangle_interfaces::srv::CalculateArea_Request msg_;
};

class Init_CalculateArea_Request_base
{
public:
  Init_CalculateArea_Request_base()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CalculateArea_Request_height base(::triangle_interfaces::srv::CalculateArea_Request::_base_type arg)
  {
    msg_.base = std::move(arg);
    return Init_CalculateArea_Request_height(msg_);
  }

private:
  ::triangle_interfaces::srv::CalculateArea_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::triangle_interfaces::srv::CalculateArea_Request>()
{
  return triangle_interfaces::srv::builder::Init_CalculateArea_Request_base();
}

}  // namespace triangle_interfaces


namespace triangle_interfaces
{

namespace srv
{

namespace builder
{

class Init_CalculateArea_Response_message
{
public:
  explicit Init_CalculateArea_Response_message(::triangle_interfaces::srv::CalculateArea_Response & msg)
  : msg_(msg)
  {}
  ::triangle_interfaces::srv::CalculateArea_Response message(::triangle_interfaces::srv::CalculateArea_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::triangle_interfaces::srv::CalculateArea_Response msg_;
};

class Init_CalculateArea_Response_area
{
public:
  Init_CalculateArea_Response_area()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CalculateArea_Response_message area(::triangle_interfaces::srv::CalculateArea_Response::_area_type arg)
  {
    msg_.area = std::move(arg);
    return Init_CalculateArea_Response_message(msg_);
  }

private:
  ::triangle_interfaces::srv::CalculateArea_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::triangle_interfaces::srv::CalculateArea_Response>()
{
  return triangle_interfaces::srv::builder::Init_CalculateArea_Response_area();
}

}  // namespace triangle_interfaces

#endif  // TRIANGLE_INTERFACES__SRV__DETAIL__CALCULATE_AREA__BUILDER_HPP_
