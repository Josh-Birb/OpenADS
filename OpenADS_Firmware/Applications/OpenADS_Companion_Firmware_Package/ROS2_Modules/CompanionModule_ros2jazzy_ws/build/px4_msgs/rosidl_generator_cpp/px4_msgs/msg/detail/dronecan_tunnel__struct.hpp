// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from px4_msgs:msg/DronecanTunnel.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/dronecan_tunnel.hpp"


#ifndef PX4_MSGS__MSG__DETAIL__DRONECAN_TUNNEL__STRUCT_HPP_
#define PX4_MSGS__MSG__DETAIL__DRONECAN_TUNNEL__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__px4_msgs__msg__DronecanTunnel __attribute__((deprecated))
#else
# define DEPRECATED__px4_msgs__msg__DronecanTunnel __declspec(deprecated)
#endif

namespace px4_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct DronecanTunnel_
{
  using Type = DronecanTunnel_<ContainerAllocator>;

  explicit DronecanTunnel_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->timestamp = 0ull;
      this->node_id = 0;
      this->protocol = 0;
      this->channel_id = 0;
      this->transfers_lost = 0;
      this->sequence = 0;
      this->len = 0;
      std::fill<typename std::array<uint8_t, 60>::iterator, uint8_t>(this->data.begin(), this->data.end(), 0);
    }
  }

  explicit DronecanTunnel_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : data(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->timestamp = 0ull;
      this->node_id = 0;
      this->protocol = 0;
      this->channel_id = 0;
      this->transfers_lost = 0;
      this->sequence = 0;
      this->len = 0;
      std::fill<typename std::array<uint8_t, 60>::iterator, uint8_t>(this->data.begin(), this->data.end(), 0);
    }
  }

  // field types and members
  using _timestamp_type =
    uint64_t;
  _timestamp_type timestamp;
  using _node_id_type =
    uint8_t;
  _node_id_type node_id;
  using _protocol_type =
    uint8_t;
  _protocol_type protocol;
  using _channel_id_type =
    uint8_t;
  _channel_id_type channel_id;
  using _transfers_lost_type =
    uint8_t;
  _transfers_lost_type transfers_lost;
  using _sequence_type =
    uint16_t;
  _sequence_type sequence;
  using _len_type =
    uint8_t;
  _len_type len;
  using _data_type =
    std::array<uint8_t, 60>;
  _data_type data;

  // setters for named parameter idiom
  Type & set__timestamp(
    const uint64_t & _arg)
  {
    this->timestamp = _arg;
    return *this;
  }
  Type & set__node_id(
    const uint8_t & _arg)
  {
    this->node_id = _arg;
    return *this;
  }
  Type & set__protocol(
    const uint8_t & _arg)
  {
    this->protocol = _arg;
    return *this;
  }
  Type & set__channel_id(
    const uint8_t & _arg)
  {
    this->channel_id = _arg;
    return *this;
  }
  Type & set__transfers_lost(
    const uint8_t & _arg)
  {
    this->transfers_lost = _arg;
    return *this;
  }
  Type & set__sequence(
    const uint16_t & _arg)
  {
    this->sequence = _arg;
    return *this;
  }
  Type & set__len(
    const uint8_t & _arg)
  {
    this->len = _arg;
    return *this;
  }
  Type & set__data(
    const std::array<uint8_t, 60> & _arg)
  {
    this->data = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t PROTOCOL_MAVLINK =
    0u;
  static constexpr uint8_t PROTOCOL_MAVLINK2 =
    1u;
  static constexpr uint8_t PROTOCOL_GPS_GENERIC =
    2u;
  static constexpr uint8_t PROTOCOL_UNDEFINED =
    255u;
  static constexpr uint8_t ORB_QUEUE_LENGTH =
    128u;

  // pointer types
  using RawPtr =
    px4_msgs::msg::DronecanTunnel_<ContainerAllocator> *;
  using ConstRawPtr =
    const px4_msgs::msg::DronecanTunnel_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<px4_msgs::msg::DronecanTunnel_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<px4_msgs::msg::DronecanTunnel_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      px4_msgs::msg::DronecanTunnel_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<px4_msgs::msg::DronecanTunnel_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      px4_msgs::msg::DronecanTunnel_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<px4_msgs::msg::DronecanTunnel_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<px4_msgs::msg::DronecanTunnel_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<px4_msgs::msg::DronecanTunnel_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__px4_msgs__msg__DronecanTunnel
    std::shared_ptr<px4_msgs::msg::DronecanTunnel_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__px4_msgs__msg__DronecanTunnel
    std::shared_ptr<px4_msgs::msg::DronecanTunnel_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const DronecanTunnel_ & other) const
  {
    if (this->timestamp != other.timestamp) {
      return false;
    }
    if (this->node_id != other.node_id) {
      return false;
    }
    if (this->protocol != other.protocol) {
      return false;
    }
    if (this->channel_id != other.channel_id) {
      return false;
    }
    if (this->transfers_lost != other.transfers_lost) {
      return false;
    }
    if (this->sequence != other.sequence) {
      return false;
    }
    if (this->len != other.len) {
      return false;
    }
    if (this->data != other.data) {
      return false;
    }
    return true;
  }
  bool operator!=(const DronecanTunnel_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct DronecanTunnel_

// alias to use template instance with default allocator
using DronecanTunnel =
  px4_msgs::msg::DronecanTunnel_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t DronecanTunnel_<ContainerAllocator>::PROTOCOL_MAVLINK;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t DronecanTunnel_<ContainerAllocator>::PROTOCOL_MAVLINK2;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t DronecanTunnel_<ContainerAllocator>::PROTOCOL_GPS_GENERIC;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t DronecanTunnel_<ContainerAllocator>::PROTOCOL_UNDEFINED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t DronecanTunnel_<ContainerAllocator>::ORB_QUEUE_LENGTH;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace px4_msgs

#endif  // PX4_MSGS__MSG__DETAIL__DRONECAN_TUNNEL__STRUCT_HPP_
