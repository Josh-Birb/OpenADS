// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from px4_msgs:msg/DronecanTunnel.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/dronecan_tunnel.h"


#ifndef PX4_MSGS__MSG__DETAIL__DRONECAN_TUNNEL__STRUCT_H_
#define PX4_MSGS__MSG__DETAIL__DRONECAN_TUNNEL__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'PROTOCOL_MAVLINK'.
/**
  * MAVLink
 */
enum
{
  px4_msgs__msg__DronecanTunnel__PROTOCOL_MAVLINK = 0
};

/// Constant 'PROTOCOL_MAVLINK2'.
/**
  * MAVLink 2
 */
enum
{
  px4_msgs__msg__DronecanTunnel__PROTOCOL_MAVLINK2 = 1
};

/// Constant 'PROTOCOL_GPS_GENERIC'.
/**
  * Byte stream of a GNSS receiver, in any of its protocols
 */
enum
{
  px4_msgs__msg__DronecanTunnel__PROTOCOL_GPS_GENERIC = 2
};

/// Constant 'PROTOCOL_UNDEFINED'.
/**
  * Undefined
 */
enum
{
  px4_msgs__msg__DronecanTunnel__PROTOCOL_UNDEFINED = 255
};

/// Constant 'ORB_QUEUE_LENGTH'.
enum
{
  px4_msgs__msg__DronecanTunnel__ORB_QUEUE_LENGTH = 128
};

/// Struct defined in msg/DronecanTunnel in the package px4_msgs.
/**
  * Opaque byte stream carried over the DroneCAN tunnel (uavcan.tunnel.Broadcast)
  *
  * dronecan_tunnel_tx holds data a CAN node sends, in order. dronecan_tunnel_rx holds the data a flight controller
  * received, one message per DroneCAN transfer.
 */
typedef struct px4_msgs__msg__DronecanTunnel
{
  /// Time since system start
  uint64_t timestamp;
  /// Node ID of the sender, 0 for data to send
  uint8_t node_id;
  /// Protocol of the tunneled data
  uint8_t protocol;
  /// Stream of the sender within the protocol (GNSS receiver instance for PROTOCOL_GPS_GENERIC)
  uint8_t channel_id;
  /// Transfers from this sender lost before this one, at least; not counted after a silence over 1 s
  uint8_t transfers_lost;
  /// Message count for this sender, gaps are messages lost after reception; starts over at 0 when the sender is tracked anew
  uint16_t sequence;
  /// Number of valid bytes in data
  uint8_t len;
  /// Tunneled bytes
  uint8_t data[60];
} px4_msgs__msg__DronecanTunnel;

// Struct for a sequence of px4_msgs__msg__DronecanTunnel.
typedef struct px4_msgs__msg__DronecanTunnel__Sequence
{
  px4_msgs__msg__DronecanTunnel * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} px4_msgs__msg__DronecanTunnel__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PX4_MSGS__MSG__DETAIL__DRONECAN_TUNNEL__STRUCT_H_
