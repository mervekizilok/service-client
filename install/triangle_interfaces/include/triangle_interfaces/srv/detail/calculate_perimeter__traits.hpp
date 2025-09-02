// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from triangle_interfaces:srv/CalculatePerimeter.idl
// generated code does not contain a copyright notice

#ifndef TRIANGLE_INTERFACES__SRV__DETAIL__CALCULATE_PERIMETER__TRAITS_HPP_
#define TRIANGLE_INTERFACES__SRV__DETAIL__CALCULATE_PERIMETER__TRAITS_HPP_

#include "triangle_interfaces/srv/detail/calculate_perimeter__struct.hpp"
#include <rosidl_runtime_cpp/traits.hpp>
#include <stdint.h>
#include <type_traits>

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<triangle_interfaces::srv::CalculatePerimeter_Request>()
{
  return "triangle_interfaces::srv::CalculatePerimeter_Request";
}

template<>
inline const char * name<triangle_interfaces::srv::CalculatePerimeter_Request>()
{
  return "triangle_interfaces/srv/CalculatePerimeter_Request";
}

template<>
struct has_fixed_size<triangle_interfaces::srv::CalculatePerimeter_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<triangle_interfaces::srv::CalculatePerimeter_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<triangle_interfaces::srv::CalculatePerimeter_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<triangle_interfaces::srv::CalculatePerimeter_Response>()
{
  return "triangle_interfaces::srv::CalculatePerimeter_Response";
}

template<>
inline const char * name<triangle_interfaces::srv::CalculatePerimeter_Response>()
{
  return "triangle_interfaces/srv/CalculatePerimeter_Response";
}

template<>
struct has_fixed_size<triangle_interfaces::srv::CalculatePerimeter_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<triangle_interfaces::srv::CalculatePerimeter_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<triangle_interfaces::srv::CalculatePerimeter_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<triangle_interfaces::srv::CalculatePerimeter>()
{
  return "triangle_interfaces::srv::CalculatePerimeter";
}

template<>
inline const char * name<triangle_interfaces::srv::CalculatePerimeter>()
{
  return "triangle_interfaces/srv/CalculatePerimeter";
}

template<>
struct has_fixed_size<triangle_interfaces::srv::CalculatePerimeter>
  : std::integral_constant<
    bool,
    has_fixed_size<triangle_interfaces::srv::CalculatePerimeter_Request>::value &&
    has_fixed_size<triangle_interfaces::srv::CalculatePerimeter_Response>::value
  >
{
};

template<>
struct has_bounded_size<triangle_interfaces::srv::CalculatePerimeter>
  : std::integral_constant<
    bool,
    has_bounded_size<triangle_interfaces::srv::CalculatePerimeter_Request>::value &&
    has_bounded_size<triangle_interfaces::srv::CalculatePerimeter_Response>::value
  >
{
};

template<>
struct is_service<triangle_interfaces::srv::CalculatePerimeter>
  : std::true_type
{
};

template<>
struct is_service_request<triangle_interfaces::srv::CalculatePerimeter_Request>
  : std::true_type
{
};

template<>
struct is_service_response<triangle_interfaces::srv::CalculatePerimeter_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // TRIANGLE_INTERFACES__SRV__DETAIL__CALCULATE_PERIMETER__TRAITS_HPP_
