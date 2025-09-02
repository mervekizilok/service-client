// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from triangle_interfaces:srv/CalculateArea.idl
// generated code does not contain a copyright notice

#ifndef TRIANGLE_INTERFACES__SRV__DETAIL__CALCULATE_AREA__STRUCT_HPP_
#define TRIANGLE_INTERFACES__SRV__DETAIL__CALCULATE_AREA__STRUCT_HPP_

#include <rosidl_runtime_cpp/bounded_vector.hpp>
#include <rosidl_runtime_cpp/message_initialization.hpp>
#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>


#ifndef _WIN32
# define DEPRECATED__triangle_interfaces__srv__CalculateArea_Request __attribute__((deprecated))
#else
# define DEPRECATED__triangle_interfaces__srv__CalculateArea_Request __declspec(deprecated)
#endif

namespace triangle_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct CalculateArea_Request_
{
  using Type = CalculateArea_Request_<ContainerAllocator>;

  explicit CalculateArea_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->base = 0.0;
      this->height = 0.0;
    }
  }

  explicit CalculateArea_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->base = 0.0;
      this->height = 0.0;
    }
  }

  // field types and members
  using _base_type =
    double;
  _base_type base;
  using _height_type =
    double;
  _height_type height;

  // setters for named parameter idiom
  Type & set__base(
    const double & _arg)
  {
    this->base = _arg;
    return *this;
  }
  Type & set__height(
    const double & _arg)
  {
    this->height = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    triangle_interfaces::srv::CalculateArea_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const triangle_interfaces::srv::CalculateArea_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<triangle_interfaces::srv::CalculateArea_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<triangle_interfaces::srv::CalculateArea_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      triangle_interfaces::srv::CalculateArea_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<triangle_interfaces::srv::CalculateArea_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      triangle_interfaces::srv::CalculateArea_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<triangle_interfaces::srv::CalculateArea_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<triangle_interfaces::srv::CalculateArea_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<triangle_interfaces::srv::CalculateArea_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__triangle_interfaces__srv__CalculateArea_Request
    std::shared_ptr<triangle_interfaces::srv::CalculateArea_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__triangle_interfaces__srv__CalculateArea_Request
    std::shared_ptr<triangle_interfaces::srv::CalculateArea_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CalculateArea_Request_ & other) const
  {
    if (this->base != other.base) {
      return false;
    }
    if (this->height != other.height) {
      return false;
    }
    return true;
  }
  bool operator!=(const CalculateArea_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CalculateArea_Request_

// alias to use template instance with default allocator
using CalculateArea_Request =
  triangle_interfaces::srv::CalculateArea_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace triangle_interfaces


#ifndef _WIN32
# define DEPRECATED__triangle_interfaces__srv__CalculateArea_Response __attribute__((deprecated))
#else
# define DEPRECATED__triangle_interfaces__srv__CalculateArea_Response __declspec(deprecated)
#endif

namespace triangle_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct CalculateArea_Response_
{
  using Type = CalculateArea_Response_<ContainerAllocator>;

  explicit CalculateArea_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->area = 0.0;
      this->message = "";
    }
  }

  explicit CalculateArea_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->area = 0.0;
      this->message = "";
    }
  }

  // field types and members
  using _area_type =
    double;
  _area_type area;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename ContainerAllocator::template rebind<char>::other>;
  _message_type message;

  // setters for named parameter idiom
  Type & set__area(
    const double & _arg)
  {
    this->area = _arg;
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
    triangle_interfaces::srv::CalculateArea_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const triangle_interfaces::srv::CalculateArea_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<triangle_interfaces::srv::CalculateArea_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<triangle_interfaces::srv::CalculateArea_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      triangle_interfaces::srv::CalculateArea_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<triangle_interfaces::srv::CalculateArea_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      triangle_interfaces::srv::CalculateArea_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<triangle_interfaces::srv::CalculateArea_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<triangle_interfaces::srv::CalculateArea_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<triangle_interfaces::srv::CalculateArea_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__triangle_interfaces__srv__CalculateArea_Response
    std::shared_ptr<triangle_interfaces::srv::CalculateArea_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__triangle_interfaces__srv__CalculateArea_Response
    std::shared_ptr<triangle_interfaces::srv::CalculateArea_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CalculateArea_Response_ & other) const
  {
    if (this->area != other.area) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    return true;
  }
  bool operator!=(const CalculateArea_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CalculateArea_Response_

// alias to use template instance with default allocator
using CalculateArea_Response =
  triangle_interfaces::srv::CalculateArea_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace triangle_interfaces

namespace triangle_interfaces
{

namespace srv
{

struct CalculateArea
{
  using Request = triangle_interfaces::srv::CalculateArea_Request;
  using Response = triangle_interfaces::srv::CalculateArea_Response;
};

}  // namespace srv

}  // namespace triangle_interfaces

#endif  // TRIANGLE_INTERFACES__SRV__DETAIL__CALCULATE_AREA__STRUCT_HPP_
