// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from px4_msgs:msg/CameraTrigger.idl
// generated code does not contain a copyright notice

#include "px4_msgs/msg/detail/camera_trigger__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_px4_msgs
const rosidl_type_hash_t *
px4_msgs__msg__CameraTrigger__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xc4, 0x28, 0xb9, 0x99, 0xce, 0x84, 0x4c, 0xb5,
      0x50, 0xe2, 0xf5, 0x42, 0x99, 0x68, 0x6f, 0x49,
      0xde, 0x54, 0xb2, 0x4c, 0xce, 0x6e, 0x9d, 0xff,
      0x11, 0x78, 0xcc, 0x5f, 0x9d, 0x99, 0x5b, 0x34,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char px4_msgs__msg__CameraTrigger__TYPE_NAME[] = "px4_msgs/msg/CameraTrigger";

// Define type names, field names, and default values
static char px4_msgs__msg__CameraTrigger__FIELD_NAME__timestamp[] = "timestamp";
static char px4_msgs__msg__CameraTrigger__FIELD_NAME__timestamp_utc[] = "timestamp_utc";
static char px4_msgs__msg__CameraTrigger__FIELD_NAME__seq[] = "seq";
static char px4_msgs__msg__CameraTrigger__FIELD_NAME__feedback[] = "feedback";
static char px4_msgs__msg__CameraTrigger__FIELD_NAME__seq_reset_counter[] = "seq_reset_counter";

static rosidl_runtime_c__type_description__Field px4_msgs__msg__CameraTrigger__FIELDS[] = {
  {
    {px4_msgs__msg__CameraTrigger__FIELD_NAME__timestamp, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__CameraTrigger__FIELD_NAME__timestamp_utc, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__CameraTrigger__FIELD_NAME__seq, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__CameraTrigger__FIELD_NAME__feedback, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__CameraTrigger__FIELD_NAME__seq_reset_counter, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
px4_msgs__msg__CameraTrigger__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {px4_msgs__msg__CameraTrigger__TYPE_NAME, 26, 26},
      {px4_msgs__msg__CameraTrigger__FIELDS, 5, 5},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint64 timestamp\\t# time since system start (microseconds)\n"
  "uint64 timestamp_utc # UTC timestamp\n"
  "\n"
  "uint32 seq\\t\\t# Image sequence number\n"
  "bool feedback\\t# Trigger feedback from camera\n"
  "uint8 seq_reset_counter\\t# Incremented each time the trigger sequence is reset, not set if feedback is true\n"
  "\n"
  "uint32 ORB_QUEUE_LENGTH = 2";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
px4_msgs__msg__CameraTrigger__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {px4_msgs__msg__CameraTrigger__TYPE_NAME, 26, 26},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 313, 313},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
px4_msgs__msg__CameraTrigger__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *px4_msgs__msg__CameraTrigger__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
