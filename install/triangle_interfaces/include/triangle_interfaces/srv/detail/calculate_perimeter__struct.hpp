// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from triangle_interfaces:srv/CalculatePerimeter.idl
// generated code does not contain a copyright notice

#ifndef TRIANGLE_INTERFACES__SRV__DETAIL__CALCULATE_PERIMETER__STRUCT_HPP_
#define TRIANGLE_INTERFACES__SRV__DETAIL__CALCULATE_PERIMETER__STRUCT_HPP_

#include <rosidl_runtime_cpp/bounded_vector.hpp>
#include <rosidl_runtime_cpp/message_initialization.hpp>
#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>


#ifndef _WIN32
# define DEPRECATED__triangle_interfaces__srv__CalculatePerimeter_Request __attribute__((deprecated))
#else
# define DEPRECATED__triangle_interfaces__srv__CalculatePerimeter_Request __declspec(deprecated)
#endif

namespace triangle_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct CalculatePerimeter_Request_
{
  using Type = CalculatePerimeter_Request_<ContainerAllocator>;

  explicit CalculatePerimeter_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->side1 = 0.0;
      this->side2 = 0.0;
      this->side3 = 0.0;
    }
  }

  explicit CalculatePerimeter_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->side1 = 0.0;
      this->side2 = 0.0;
      this->side3 = 0.0;
    }
  }

  // field types and members
  using _side1_type =
    double;
  _side1_type side1;
  using _side2_type =
    double;
  _side2_type side2;
  using _side3_type =
    double;
  _side3_type side3;

  // setters for named parameter idiom
  Type & set__side1(
    const double & _arg)
  {
    this->side1 = _arg;
    return *this;
  }
  Type & set__side2(
    const double & _arg)
  {
    this->side2 = _arg;
    return *this;
  }
  Type & set__side3(
    const double & _arg)
  {
    this->side3 = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    triangle_interfaces::srv::CalculatePerimeter_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const triangle_interfaces::srv::CalculatePerimeter_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<triangle_interfaces::srv::CalculatePerimeter_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<triangle_interfaces::srv::CalculatePerimeter_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      triangle_interfaces::srv::CalculatePerimeter_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<triangle_interfaces::srv::CalculatePerimeter_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      triangle_interfaces::srv::CalculatePerimeter_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<triangle_interfaces::srv::CalculatePerimeter_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<triangle_interfaces::srv::CalculatePerimeter_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<triangle_interfaces::srv::CalculatePerimeter_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__triangle_interfaces__srv__CalculatePerimeter_Request
    std::shared_ptr<triangle_interfaces::srv::CalculatePerimeter_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__triangle_interfaces__srv__CalculatePerimeter_Request
    std::shared_ptr<triangle_interfaces::srv::CalculatePerimeter_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CalculatePerimeter_Request_ & other) const
  {
    if (this->side1 != other.side1) {
      return false;
    }
    if (this->side2 != other.side2) {
      return false;
    }
    if (this->side3 != other.side3) {
      return false;
    }
    return true;
  }
  bool operator!=(const CalculatePerimeter_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CalculatePerimeter_Request_

// alias to use template instance with default allocator
using CalculatePerimeter_Request =
  triangle_interfaces::srv::CalculatePerimeter_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace triangle_interfaces


#ifndef _WIN32
# define DEPRECATED__triangle_interfaces__srv__CalculatePerimeter_Response __attribute__((deprecated))
#else
# define DEPRECATED__triangle_interfaces__srv__CalculatePerimeter_Response __declspec(deprecated)
#endif

namespace triangle_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct CalculatePerimeter_Response_
{
  using Type = CalculatePerimeter_Response_<ContainerAllocator>;

  explicit CalculatePerimeter_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->perimeter = 0.0;
      this->message = "";
    }
  }

  explicit CalculatePerimeter_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->perimeter = 0.0;
      this->message = "";
    }
  }

  // field types and members
  using _perimeter_type =
    double;
  _perimeter_type perimeter;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename ContainerAllocator::template rebind<char>::other>;
  _message_type message;

  // setters for named parameter idiom
  Type & set__perimeter(
    const double & _arg)
  {
    this->perimeter = _arg;
    return *this;
  }
  Type & set__message(
    const std::basic_string<char, std::char_traits<char>, typename ContainerAllocator::template rebind<char>::other> & _arg)
  {
    this->message = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    triangle_interfaces::srv::CalculatePerimeter_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const triangle_interfaces::srv::CalculatePerimeter_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<triangle_interfaces::srv::CalculatePerimeter_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<triangle_interfaces::srv::CalculatePerimeter_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      triangle_interfaces::srv::CalculatePerimeter_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<triangle_interfaces::srv::CalculatePerimeter_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      triangle_interfaces::srv::CalculatePerimeter_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<triangle_interfaces::srv::CalculatePerimeter_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<triangle_interfaces::srv::CalculatePerimeter_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<triangle_interfaces::srv::CalculatePerimeter_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__triangle_interfaces__srv__CalculatePerimeter_Response
    std::shared_ptr<triangle_interfaces::srv::CalculatePerimeter_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__triangle_interfaces__srv__CalculatePerimeter_Response
    std::shared_ptr<triangle_interfaces::srv::CalculatePerimeter_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CalculatePerimeter_Response_ & other) const
  {
    if (this->perimeter != other.perimeter) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    return true;
  }
  bool operator!=(const CalculatePerimeter_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CalculatePerimeter_Response_

// alias to use template instance with default allocator
using CalculatePerimeter_Response =
  triangle_interfaces::srv::CalculatePerimeter_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace triangle_interfaces

namespace triangle_interfaces
{

namespace srv
{

struct CalculatePerimeter
{
  using Request = triangle_interfaces::srv::CalculatePerimeter_Request;
  using Response = triangle_interfaces::srv::CalculatePerimeter_Response;
};

}  // namespace srv

}  // namespace triangle_interfaces

#endif  // TRIANGLE_INTERFACES__SRV__DETAIL__CALCULATE_PERIMETER__STRUCT_HPP_
