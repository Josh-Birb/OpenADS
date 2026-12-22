// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from px4_msgs:msg/NavigatorMissionItem.idl
// generated code does not contain a copyright notice

#include "px4_msgs/msg/detail/navigator_mission_item__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_px4_msgs
const rosidl_type_hash_t *
px4_msgs__msg__NavigatorMissionItem__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x67, 0xfe, 0x48, 0x4b, 0xf3, 0x0d, 0xc9, 0x9f,
      0xc8, 0x4b, 0x17, 0x2c, 0xd3, 0x89, 0xad, 0x6b,
      0xde, 0x29, 0x04, 0xbb, 0x2c, 0xb6, 0x8f, 0x5e,
      0x80, 0x2d, 0x9e, 0xa4, 0x56, 0xcf, 0xf4, 0x52,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char px4_msgs__msg__NavigatorMissionItem__TYPE_NAME[] = "px4_msgs/msg/NavigatorMissionItem";

// Define type names, field names, and default values
static char px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__timestamp[] = "timestamp";
static char px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__sequence_current[] = "sequence_current";
static char px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__nav_cmd[] = "nav_cmd";
static char px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__latitude[] = "latitude";
static char px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__longitude[] = "longitude";
static char px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__time_inside[] = "time_inside";
static char px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__acceptance_radius[] = "acceptance_radius";
static char px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__loiter_radius[] = "loiter_radius";
static char px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__yaw[] = "yaw";
static char px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__altitude[] = "altitude";
static char px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__frame[] = "frame";
static char px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__origin[] = "origin";
static char px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__loiter_exit_xtrack[] = "loiter_exit_xtrack";
static char px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__force_heading[] = "force_heading";
static char px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__autocontinue[] = "autocontinue";
static char px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__vtol_back_transition[] = "vtol_back_transition";

static rosidl_runtime_c__type_description__Field px4_msgs__msg__NavigatorMissionItem__FIELDS[] = {
  {
    {px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__timestamp, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__sequence_current, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__nav_cmd, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__latitude, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__longitude, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__time_inside, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__acceptance_radius, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__loiter_radius, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__yaw, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__altitude, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__frame, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__origin, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__loiter_exit_xtrack, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__force_heading, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__autocontinue, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__NavigatorMissionItem__FIELD_NAME__vtol_back_transition, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
px4_msgs__msg__NavigatorMissionItem__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {px4_msgs__msg__NavigatorMissionItem__TYPE_NAME, 33, 33},
      {px4_msgs__msg__NavigatorMissionItem__FIELDS, 16, 16},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Navigator mission item\n"
  "#\n"
  "# The mission item that navigator is currently executing, for example while flying a mission or a mission-based RTL.\n"
  "# Published by `navigator` whenever it starts a new item, for logging.\n"
  "# Used by `vision_target_estimator` to get the position of the current landing item.\n"
  "\n"
  "uint64 timestamp # [us] Time since system start\n"
  "\n"
  "uint16 sequence_current # [-] Sequence number of the current mission item\n"
  "\n"
  "uint16 nav_cmd # [-] Navigation command, as defined by MAVLink MAV_CMD\n"
  "\n"
  "float32 latitude # [deg] Latitude\n"
  "float32 longitude # [deg] Longitude\n"
  "\n"
  "float32 time_inside # [s] Time the vehicle has to stay inside the acceptance radius before the item is considered reached\n"
  "float32 acceptance_radius # [m] Radius around the item position within which the item is considered reached\n"
  "float32 loiter_radius # [m] Loiter radius. 0 for a VTOL to hover, negative for counter-clockwise\n"
  "float32 yaw # [rad] [@range -pi, pi] [@frame NED] [@invalid NaN to not change yaw] Yaw setpoint\n"
  "float32 altitude # [m] Altitude, referenced as defined by `frame`\n"
  "\n"
  "uint8 frame # [@enum FRAME] Frame of the item, a subset of MAVLink MAV_FRAME. Defines how `altitude` is referenced\n"
  "uint8 FRAME_GLOBAL = 0 # Altitude above mean sea level (AMSL)\n"
  "uint8 FRAME_MISSION = 2 # Item without a position, such as a DO command. `latitude`, `longitude` and `altitude` are unused\n"
  "uint8 FRAME_GLOBAL_RELATIVE_ALT = 3 # Altitude relative to the home position\n"
  "uint8 FRAME_GLOBAL_INT = 5 # Deprecated MAVLink synonym of FRAME_GLOBAL\n"
  "uint8 FRAME_GLOBAL_RELATIVE_ALT_INT = 6 # Deprecated MAVLink synonym of FRAME_GLOBAL_RELATIVE_ALT\n"
  "uint8 FRAME_GLOBAL_TERRAIN_ALT = 10 # Altitude above the terrain below the item\n"
  "uint8 FRAME_GLOBAL_TERRAIN_ALT_INT = 11 # Deprecated MAVLink synonym of FRAME_GLOBAL_TERRAIN_ALT\n"
  "\n"
  "uint8 origin # [@enum ORIGIN] Where the mission item was generated\n"
  "uint8 ORIGIN_MAVLINK = 0 # Uploaded through MAVLink\n"
  "uint8 ORIGIN_ONBOARD = 1 # Generated onboard by navigator\n"
  "\n"
  "bool loiter_exit_xtrack # Loiter exit location. False: from the center of the loiter, true: from the exit location\n"
  "bool force_heading # True if the heading needs to be reached before the item is considered reached\n"
  "bool autocontinue # True if the next mission item should follow after this one\n"
  "bool vtol_back_transition # True if the item is part of a VTOL back transition sequence";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
px4_msgs__msg__NavigatorMissionItem__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {px4_msgs__msg__NavigatorMissionItem__TYPE_NAME, 33, 33},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 2342, 2342},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
px4_msgs__msg__NavigatorMissionItem__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *px4_msgs__msg__NavigatorMissionItem__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
