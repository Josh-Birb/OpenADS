// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from px4_msgs:msg/DronecanTunnel.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/dronecan_tunnel.hpp"


#ifndef PX4_MSGS__MSG__DETAIL__DRONECAN_TUNNEL__BUILDER_HPP_
#define PX4_MSGS__MSG__DETAIL__DRONECAN_TUNNEL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "px4_msgs/msg/detail/dronecan_tunnel__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace px4_msgs
{

namespace msg
{

namespace builder
{

class Init_DronecanTunnel_data
{
public:
  explicit Init_DronecanTunnel_data(::px4_msgs::msg::DronecanTunnel & msg)
  : msg_(msg)
  {}
  ::px4_msgs::msg::DronecanTunnel data(::px4_msgs::msg::DronecanTunnel::_data_type arg)
  {
    msg_.data = std::move(arg);
    return std::move(msg_);
  }

private:
  ::px4_msgs::msg::DronecanTunnel msg_;
};

class Init_DronecanTunnel_len
{
public:
  explicit Init_DronecanTunnel_len(::px4_msgs::msg::DronecanTunnel & msg)
  : msg_(msg)
  {}
  Init_DronecanTunnel_data len(::px4_msgs::msg::DronecanTunnel::_len_type arg)
  {
    msg_.len = std::move(arg);
    return Init_DronecanTunnel_data(msg_);
  }

private:
  ::px4_msgs::msg::DronecanTunnel msg_;
};

class Init_DronecanTunnel_sequence
{
public:
  explicit Init_DronecanTunnel_sequence(::px4_msgs::msg::DronecanTunnel & msg)
  : msg_(msg)
  {}
  Init_DronecanTunnel_len sequence(::px4_msgs::msg::DronecanTunnel::_sequence_type arg)
  {
    msg_.sequence = std::move(arg);
    return Init_DronecanTunnel_len(msg_);
  }

private:
  ::px4_msgs::msg::DronecanTunnel msg_;
};

class Init_DronecanTunnel_transfers_lost
{
public:
  explicit Init_DronecanTunnel_transfers_lost(::px4_msgs::msg::DronecanTunnel & msg)
  : msg_(msg)
  {}
  Init_DronecanTunnel_sequence transfers_lost(::px4_msgs::msg::DronecanTunnel::_transfers_lost_type arg)
  {
    msg_.transfers_lost = std::move(arg);
    return Init_DronecanTunnel_sequence(msg_);
  }

private:
  ::px4_msgs::msg::DronecanTunnel msg_;
};

class Init_DronecanTunnel_channel_id
{
public:
  explicit Init_DronecanTunnel_channel_id(::px4_msgs::msg::DronecanTunnel & msg)
  : msg_(msg)
  {}
  Init_DronecanTunnel_transfers_lost channel_id(::px4_msgs::msg::DronecanTunnel::_channel_id_type arg)
  {
    msg_.channel_id = std::move(arg);
    return Init_DronecanTunnel_transfers_lost(msg_);
  }

private:
  ::px4_msgs::msg::DronecanTunnel msg_;
};

class Init_DronecanTunnel_protocol
{
public:
  explicit Init_DronecanTunnel_protocol(::px4_msgs::msg::DronecanTunnel & msg)
  : msg_(msg)
  {}
  Init_DronecanTunnel_channel_id protocol(::px4_msgs::msg::DronecanTunnel::_protocol_type arg)
  {
    msg_.protocol = std::move(arg);
    return Init_DronecanTunnel_channel_id(msg_);
  }

private:
  ::px4_msgs::msg::DronecanTunnel msg_;
};

class Init_DronecanTunnel_node_id
{
public:
  explicit Init_DronecanTunnel_node_id(::px4_msgs::msg::DronecanTunnel & msg)
  : msg_(msg)
  {}
  Init_DronecanTunnel_protocol node_id(::px4_msgs::msg::DronecanTunnel::_node_id_type arg)
  {
    msg_.node_id = std::move(arg);
    return Init_DronecanTunnel_protocol(msg_);
  }

private:
  ::px4_msgs::msg::DronecanTunnel msg_;
};

class Init_DronecanTunnel_timestamp
{
public:
  Init_DronecanTunnel_timestamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DronecanTunnel_node_id timestamp(::px4_msgs::msg::DronecanTunnel::_timestamp_type arg)
  {
    msg_.timestamp = std::move(arg);
    return Init_DronecanTunnel_node_id(msg_);
  }

private:
  ::px4_msgs::msg::DronecanTunnel msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::px4_msgs::msg::DronecanTunnel>()
{
  return px4_msgs::msg::builder::Init_DronecanTunnel_timestamp();
}

}  // namespace px4_msgs

#endif  // PX4_MSGS__MSG__DETAIL__DRONECAN_TUNNEL__BUILDER_HPP_
