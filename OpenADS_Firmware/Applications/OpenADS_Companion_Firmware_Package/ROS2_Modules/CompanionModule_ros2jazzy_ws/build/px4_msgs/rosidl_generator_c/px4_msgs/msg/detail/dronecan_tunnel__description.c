// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from px4_msgs:msg/DronecanTunnel.idl
// generated code does not contain a copyright notice

#include "px4_msgs/msg/detail/dronecan_tunnel__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_px4_msgs
const rosidl_type_hash_t *
px4_msgs__msg__DronecanTunnel__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x4a, 0xe9, 0xc8, 0xcc, 0x06, 0x7a, 0x78, 0x26,
      0x26, 0xdb, 0x98, 0xc0, 0x15, 0x46, 0xb1, 0xa7,
      0x6f, 0xf5, 0xa7, 0x2c, 0xbc, 0x6b, 0x88, 0x07,
      0x40, 0x8a, 0xc9, 0x60, 0xb0, 0xa5, 0x5c, 0x08,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char px4_msgs__msg__DronecanTunnel__TYPE_NAME[] = "px4_msgs/msg/DronecanTunnel";

// Define type names, field names, and default values
static char px4_msgs__msg__DronecanTunnel__FIELD_NAME__timestamp[] = "timestamp";
static char px4_msgs__msg__DronecanTunnel__FIELD_NAME__node_id[] = "node_id";
static char px4_msgs__msg__DronecanTunnel__FIELD_NAME__protocol[] = "protocol";
static char px4_msgs__msg__DronecanTunnel__FIELD_NAME__channel_id[] = "channel_id";
static char px4_msgs__msg__DronecanTunnel__FIELD_NAME__transfers_lost[] = "transfers_lost";
static char px4_msgs__msg__DronecanTunnel__FIELD_NAME__sequence[] = "sequence";
static char px4_msgs__msg__DronecanTunnel__FIELD_NAME__len[] = "len";
static char px4_msgs__msg__DronecanTunnel__FIELD_NAME__data[] = "data";

static rosidl_runtime_c__type_description__Field px4_msgs__msg__DronecanTunnel__FIELDS[] = {
  {
    {px4_msgs__msg__DronecanTunnel__FIELD_NAME__timestamp, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__DronecanTunnel__FIELD_NAME__node_id, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__DronecanTunnel__FIELD_NAME__protocol, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__DronecanTunnel__FIELD_NAME__channel_id, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__DronecanTunnel__FIELD_NAME__transfers_lost, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__DronecanTunnel__FIELD_NAME__sequence, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__DronecanTunnel__FIELD_NAME__len, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__DronecanTunnel__FIELD_NAME__data, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8_ARRAY,
      60,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
px4_msgs__msg__DronecanTunnel__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {px4_msgs__msg__DronecanTunnel__TYPE_NAME, 27, 27},
      {px4_msgs__msg__DronecanTunnel__FIELDS, 8, 8},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Opaque byte stream carried over the DroneCAN tunnel (uavcan.tunnel.Broadcast)\n"
  "#\n"
  "# dronecan_tunnel_tx holds data a CAN node sends, in order. dronecan_tunnel_rx holds the data a flight controller\n"
  "# received, one message per DroneCAN transfer.\n"
  "\n"
  "uint64 timestamp # [us] Time since system start\n"
  "\n"
  "uint8 node_id # [-] Node ID of the sender, 0 for data to send\n"
  "\n"
  "uint8 protocol # [@enum PROTOCOL] Protocol of the tunneled data\n"
  "uint8 PROTOCOL_MAVLINK = 0 # MAVLink\n"
  "uint8 PROTOCOL_MAVLINK2 = 1 # MAVLink 2\n"
  "uint8 PROTOCOL_GPS_GENERIC = 2 # Byte stream of a GNSS receiver, in any of its protocols\n"
  "uint8 PROTOCOL_UNDEFINED = 255 # Undefined\n"
  "\n"
  "uint8 channel_id # [-] Stream of the sender within the protocol (GNSS receiver instance for PROTOCOL_GPS_GENERIC)\n"
  "\n"
  "uint8 transfers_lost # [-] Transfers from this sender lost before this one, at least; not counted after a silence over 1 s\n"
  "uint16 sequence # [-] Message count for this sender, gaps are messages lost after reception; starts over at 0 when the sender is tracked anew\n"
  "\n"
  "uint8 len # [-] Number of valid bytes in data\n"
  "uint8[60] data # [-] Tunneled bytes\n"
  "\n"
  "uint8 ORB_QUEUE_LENGTH = 128\n"
  "\n"
  "# TOPICS dronecan_tunnel_tx dronecan_tunnel_rx";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
px4_msgs__msg__DronecanTunnel__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {px4_msgs__msg__DronecanTunnel__TYPE_NAME, 27, 27},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 1171, 1171},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
px4_msgs__msg__DronecanTunnel__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *px4_msgs__msg__DronecanTunnel__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
