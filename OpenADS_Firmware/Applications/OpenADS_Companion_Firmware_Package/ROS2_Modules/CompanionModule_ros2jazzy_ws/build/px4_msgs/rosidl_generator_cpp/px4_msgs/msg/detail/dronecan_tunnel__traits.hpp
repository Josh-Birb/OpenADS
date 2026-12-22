// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from px4_msgs:msg/DronecanTunnel.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/dronecan_tunnel.hpp"


#ifndef PX4_MSGS__MSG__DETAIL__DRONECAN_TUNNEL__TRAITS_HPP_
#define PX4_MSGS__MSG__DETAIL__DRONECAN_TUNNEL__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "px4_msgs/msg/detail/dronecan_tunnel__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace px4_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const DronecanTunnel & msg,
  std::ostream & out)
{
  out << "{";
  // member: timestamp
  {
    out << "timestamp: ";
    rosidl_generator_traits::value_to_yaml(msg.timestamp, out);
    out << ", ";
  }

  // member: node_id
  {
    out << "node_id: ";
    rosidl_generator_traits::value_to_yaml(msg.node_id, out);
    out << ", ";
  }

  // member: protocol
  {
    out << "protocol: ";
    rosidl_generator_traits::value_to_yaml(msg.protocol, out);
    out << ", ";
  }

  // member: channel_id
  {
    out << "channel_id: ";
    rosidl_generator_traits::value_to_yaml(msg.channel_id, out);
    out << ", ";
  }

  // member: transfers_lost
  {
    out << "transfers_lost: ";
    rosidl_generator_traits::value_to_yaml(msg.transfers_lost, out);
    out << ", ";
  }

  // member: sequence
  {
    out << "sequence: ";
    rosidl_generator_traits::value_to_yaml(msg.sequence, out);
    out << ", ";
  }

  // member: len
  {
    out << "len: ";
    rosidl_generator_traits::value_to_yaml(msg.len, out);
    out << ", ";
  }

  // member: data
  {
    if (msg.data.size() == 0) {
      out << "data: []";
    } else {
      out << "data: [";
      size_t pending_items = msg.data.size();
      for (auto item : msg.data) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const DronecanTunnel & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: timestamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "timestamp: ";
    rosidl_generator_traits::value_to_yaml(msg.timestamp, out);
    out << "\n";
  }

  // member: node_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "node_id: ";
    rosidl_generator_traits::value_to_yaml(msg.node_id, out);
    out << "\n";
  }

  // member: protocol
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "protocol: ";
    rosidl_generator_traits::value_to_yaml(msg.protocol, out);
    out << "\n";
  }

  // member: channel_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "channel_id: ";
    rosidl_generator_traits::value_to_yaml(msg.channel_id, out);
    out << "\n";
  }

  // member: transfers_lost
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "transfers_lost: ";
    rosidl_generator_traits::value_to_yaml(msg.transfers_lost, out);
    out << "\n";
  }

  // member: sequence
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "sequence: ";
    rosidl_generator_traits::value_to_yaml(msg.sequence, out);
    out << "\n";
  }

  // member: len
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "len: ";
    rosidl_generator_traits::value_to_yaml(msg.len, out);
    out << "\n";
  }

  // member: data
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.data.size() == 0) {
      out << "data: []\n";
    } else {
      out << "data:\n";
      for (auto item : msg.data) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const DronecanTunnel & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace px4_msgs

namespace rosidl_generator_traits
{

[[deprecated("use px4_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const px4_msgs::msg::DronecanTunnel & msg,
  std::ostream & out, size_t indentation = 0)
{
  px4_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use px4_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const px4_msgs::msg::DronecanTunnel & msg)
{
  return px4_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<px4_msgs::msg::DronecanTunnel>()
{
  return "px4_msgs::msg::DronecanTunnel";
}

template<>
inline const char * name<px4_msgs::msg::DronecanTunnel>()
{
  return "px4_msgs/msg/DronecanTunnel";
}

template<>
struct has_fixed_size<px4_msgs::msg::DronecanTunnel>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<px4_msgs::msg::DronecanTunnel>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<px4_msgs::msg::DronecanTunnel>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // PX4_MSGS__MSG__DETAIL__DRONECAN_TUNNEL__TRAITS_HPP_
