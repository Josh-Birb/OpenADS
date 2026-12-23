// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from px4_msgs:msg/CanInterfaceStatus.idl
// generated code does not contain a copyright notice

#include "px4_msgs/msg/detail/can_interface_status__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_px4_msgs
const rosidl_type_hash_t *
px4_msgs__msg__CanInterfaceStatus__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xae, 0x36, 0xca, 0x12, 0xc7, 0x8c, 0x7e, 0xd3,
      0x55, 0xe0, 0xb3, 0x07, 0xc3, 0xe0, 0x09, 0x90,
      0x1d, 0x59, 0x53, 0x8d, 0x3a, 0x43, 0xe0, 0x5b,
      0xa0, 0x7f, 0x4e, 0x6e, 0x94, 0xd6, 0xc2, 0x94,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char px4_msgs__msg__CanInterfaceStatus__TYPE_NAME[] = "px4_msgs/msg/CanInterfaceStatus";

// Define type names, field names, and default values
static char px4_msgs__msg__CanInterfaceStatus__FIELD_NAME__timestamp[] = "timestamp";
static char px4_msgs__msg__CanInterfaceStatus__FIELD_NAME__interface[] = "interface";
static char px4_msgs__msg__CanInterfaceStatus__FIELD_NAME__io_errors[] = "io_errors";
static char px4_msgs__msg__CanInterfaceStatus__FIELD_NAME__frames_tx[] = "frames_tx";
static char px4_msgs__msg__CanInterfaceStatus__FIELD_NAME__frames_rx[] = "frames_rx";
static char px4_msgs__msg__CanInterfaceStatus__FIELD_NAME__bus_load[] = "bus_load";

static rosidl_runtime_c__type_description__Field px4_msgs__msg__CanInterfaceStatus__FIELDS[] = {
  {
    {px4_msgs__msg__CanInterfaceStatus__FIELD_NAME__timestamp, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__CanInterfaceStatus__FIELD_NAME__interface, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__CanInterfaceStatus__FIELD_NAME__io_errors, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__CanInterfaceStatus__FIELD_NAME__frames_tx, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__CanInterfaceStatus__FIELD_NAME__frames_rx, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__CanInterfaceStatus__FIELD_NAME__bus_load, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
px4_msgs__msg__CanInterfaceStatus__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {px4_msgs__msg__CanInterfaceStatus__TYPE_NAME, 31, 31},
      {px4_msgs__msg__CanInterfaceStatus__FIELDS, 6, 6},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint64 timestamp\\t\\t# time since system start (microseconds)\n"
  "uint8 interface\n"
  "\n"
  "uint64 io_errors\n"
  "uint64 frames_tx\n"
  "uint64 frames_rx\n"
  "\n"
  "float32 bus_load\\t# estimated fraction of the bitrate in use, filtered over 3 s";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
px4_msgs__msg__CanInterfaceStatus__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {px4_msgs__msg__CanInterfaceStatus__TYPE_NAME, 31, 31},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 207, 207},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
px4_msgs__msg__CanInterfaceStatus__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *px4_msgs__msg__CanInterfaceStatus__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
