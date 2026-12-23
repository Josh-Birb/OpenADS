// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from px4_msgs:msg/ModeCompleted.idl
// generated code does not contain a copyright notice

#include "px4_msgs/msg/detail/mode_completed__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_px4_msgs
const rosidl_type_hash_t *
px4_msgs__msg__ModeCompleted__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xf0, 0x8f, 0x4e, 0x61, 0x37, 0x1b, 0x63, 0x35,
      0x3a, 0x31, 0xa2, 0x3e, 0x83, 0xa6, 0x59, 0x8b,
      0x5e, 0x3f, 0xcb, 0x20, 0x6e, 0x53, 0x3b, 0x7b,
      0x7f, 0xda, 0x90, 0xb1, 0x49, 0x1a, 0xac, 0xa1,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char px4_msgs__msg__ModeCompleted__TYPE_NAME[] = "px4_msgs/msg/ModeCompleted";

// Define type names, field names, and default values
static char px4_msgs__msg__ModeCompleted__FIELD_NAME__timestamp[] = "timestamp";
static char px4_msgs__msg__ModeCompleted__FIELD_NAME__result[] = "result";
static char px4_msgs__msg__ModeCompleted__FIELD_NAME__nav_state[] = "nav_state";
static char px4_msgs__msg__ModeCompleted__FIELD_NAME__enable_handover_mode[] = "enable_handover_mode";
static char px4_msgs__msg__ModeCompleted__FIELD_NAME__handover_mode[] = "handover_mode";

static rosidl_runtime_c__type_description__Field px4_msgs__msg__ModeCompleted__FIELDS[] = {
  {
    {px4_msgs__msg__ModeCompleted__FIELD_NAME__timestamp, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__ModeCompleted__FIELD_NAME__result, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__ModeCompleted__FIELD_NAME__nav_state, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__ModeCompleted__FIELD_NAME__enable_handover_mode, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__ModeCompleted__FIELD_NAME__handover_mode, 13, 13},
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
px4_msgs__msg__ModeCompleted__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {px4_msgs__msg__ModeCompleted__TYPE_NAME, 26, 26},
      {px4_msgs__msg__ModeCompleted__FIELDS, 5, 5},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Mode completion result, published by an active mode.\n"
  "# The possible values of nav_state are defined in the VehicleStatus msg.\n"
  "# Note that this is not always published (e.g. when a user switches modes or on\n"
  "# failsafe activation)\n"
  "\n"
  "uint32 MESSAGE_VERSION = 1\n"
  "\n"
  "uint64 timestamp\\t\\t\\t\\t # time since system start (microseconds)\n"
  "\n"
  "\n"
  "uint8 RESULT_SUCCESS = 0\n"
  "# [1-99]: reserved\n"
  "uint8 RESULT_FAILURE_OTHER = 100 # Mode failed (generic error)\n"
  "\n"
  "uint8 result                     # One of RESULT_*\n"
  "\n"
  "uint8 nav_state                  # Source mode (values in VehicleStatus)\n"
  "\n"
  "bool enable_handover_mode        # set to true to switch to handover_mode after completion. Only applied to external modes, and only while no mode executor is in charge\n"
  "uint8 handover_mode              # vehicle_status::NAVIGATION_STATE_*";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
px4_msgs__msg__ModeCompleted__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {px4_msgs__msg__ModeCompleted__TYPE_NAME, 26, 26},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 797, 797},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
px4_msgs__msg__ModeCompleted__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *px4_msgs__msg__ModeCompleted__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
