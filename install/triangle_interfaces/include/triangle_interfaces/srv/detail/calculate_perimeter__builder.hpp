// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from triangle_interfaces:srv/CalculatePerimeter.idl
// generated code does not contain a copyright notice

#ifndef TRIANGLE_INTERFACES__SRV__DETAIL__CALCULATE_PERIMETER__BUILDER_HPP_
#define TRIANGLE_INTERFACES__SRV__DETAIL__CALCULATE_PERIMETER__BUILDER_HPP_

#include "triangle_interfaces/srv/detail/calculate_perimeter__struct.hpp"
#include <rosidl_runtime_cpp/message_initialization.hpp>
#include <algorithm>
#include <utility>


namespace triangle_interfaces
{

namespace srv
{

namespace builder
{

class Init_CalculatePerimeter_Request_side3
{
public:
  explicit Init_CalculatePerimeter_Request_side3(::triangle_interfaces::srv::CalculatePerimeter_Request & msg)
  : msg_(msg)
  {}
  ::triangle_interfaces::srv::CalculatePerimeter_Request side3(::triangle_interfaces::srv::CalculatePerimeter_Request::_side3_type arg)
  {
    msg_.side3 = std::move(arg);
    return std::move(msg_);
  }

private:
  ::triangle_interfaces::srv::CalculatePerimeter_Request msg_;
};

class Init_CalculatePerimeter_Request_side2
{
public:
  explicit Init_CalculatePerimeter_Request_side2(::triangle_interfaces::srv::CalculatePerimeter_Request & msg)
  : msg_(msg)
  {}
  Init_CalculatePerimeter_Request_side3 side2(::triangle_interfaces::srv::CalculatePerimeter_Request::_side2_type arg)
  {
    msg_.side2 = std::move(arg);
    return Init_CalculatePerimeter_Request_side3(msg_);
  }

private:
  ::triangle_interfaces::srv::CalculatePerimeter_Request msg_;
};

class Init_CalculatePerimeter_Request_side1
{
public:
  Init_CalculatePerimeter_Request_side1()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CalculatePerimeter_Request_side2 side1(::triangle_interfaces::srv::CalculatePerimeter_Request::_side1_type arg)
  {
    msg_.side1 = std::move(arg);
    return Init_CalculatePerimeter_Request_side2(msg_);
  }

private:
  ::triangle_interfaces::srv::CalculatePerimeter_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::triangle_interfaces::srv::CalculatePerimeter_Request>()
{
  return triangle_interfaces::srv::builder::Init_CalculatePerimeter_Request_side1();
}

}  // namespace triangle_interfaces


namespace triangle_interfaces
{

namespace srv
{

namespace builder
{

class Init_CalculatePerimeter_Response_message
{
public:
  explicit Init_CalculatePerimeter_Response_message(::triangle_interfaces::srv::CalculatePerimeter_Response & msg)
  : msg_(msg)
  {}
  ::triangle_interfaces::srv::CalculatePerimeter_Response message(::triangle_interfaces::srv::CalculatePerimeter_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::triangle_interfaces::srv::CalculatePerimeter_Response msg_;
};

class Init_CalculatePerimeter_Response_perimeter
{
public:
  Init_CalculatePerimeter_Response_perimeter()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CalculatePerimeter_Response_message perimeter(::triangle_interfaces::srv::CalculatePerimeter_Response::_perimeter_type arg)
  {
    msg_.perimeter = std::move(arg);
    return Init_CalculatePerimeter_Response_message(msg_);
  }

private:
  ::triangle_interfaces::srv::CalculatePerimeter_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::triangle_interfaces::srv::CalculatePerimeter_Response>()
{
  return triangle_interfaces::srv::builder::Init_CalculatePerimeter_Response_perimeter();
}

}  // namespace triangle_interfaces

#endif  // TRIANGLE_INTERFACES__SRV__DETAIL__CALCULATE_PERIMETER__BUILDER_HPP_
