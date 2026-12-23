// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from px4_msgs:msg/PositionSetpoint.idl
// generated code does not contain a copyright notice

#include "px4_msgs/msg/detail/position_setpoint__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_px4_msgs
const rosidl_type_hash_t *
px4_msgs__msg__PositionSetpoint__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xa7, 0xde, 0xcd, 0x2c, 0x50, 0x56, 0x9d, 0x6d,
      0x7e, 0x1a, 0xff, 0xa3, 0x78, 0xc3, 0xd4, 0x09,
      0x3b, 0x81, 0xe4, 0x64, 0xf7, 0xfd, 0x3c, 0xb6,
      0x46, 0xc4, 0x15, 0xf9, 0xaa, 0xa3, 0xea, 0x4a,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char px4_msgs__msg__PositionSetpoint__TYPE_NAME[] = "px4_msgs/msg/PositionSetpoint";

// Define type names, field names, and default values
static char px4_msgs__msg__PositionSetpoint__FIELD_NAME__timestamp[] = "timestamp";
static char px4_msgs__msg__PositionSetpoint__FIELD_NAME__valid[] = "valid";
static char px4_msgs__msg__PositionSetpoint__FIELD_NAME__type[] = "type";
static char px4_msgs__msg__PositionSetpoint__FIELD_NAME__vx[] = "vx";
static char px4_msgs__msg__PositionSetpoint__FIELD_NAME__vy[] = "vy";
static char px4_msgs__msg__PositionSetpoint__FIELD_NAME__vz[] = "vz";
static char px4_msgs__msg__PositionSetpoint__FIELD_NAME__lat[] = "lat";
static char px4_msgs__msg__PositionSetpoint__FIELD_NAME__lon[] = "lon";
static char px4_msgs__msg__PositionSetpoint__FIELD_NAME__alt[] = "alt";
static char px4_msgs__msg__PositionSetpoint__FIELD_NAME__alt_ref[] = "alt_ref";
static char px4_msgs__msg__PositionSetpoint__FIELD_NAME__yaw[] = "yaw";
static char px4_msgs__msg__PositionSetpoint__FIELD_NAME__loiter_radius[] = "loiter_radius";
static char px4_msgs__msg__PositionSetpoint__FIELD_NAME__loiter_minor_radius[] = "loiter_minor_radius";
static char px4_msgs__msg__PositionSetpoint__FIELD_NAME__loiter_direction_counter_clockwise[] = "loiter_direction_counter_clockwise";
static char px4_msgs__msg__PositionSetpoint__FIELD_NAME__loiter_orientation[] = "loiter_orientation";
static char px4_msgs__msg__PositionSetpoint__FIELD_NAME__loiter_pattern[] = "loiter_pattern";
static char px4_msgs__msg__PositionSetpoint__FIELD_NAME__acceptance_radius[] = "acceptance_radius";
static char px4_msgs__msg__PositionSetpoint__FIELD_NAME__alt_acceptance_radius[] = "alt_acceptance_radius";
static char px4_msgs__msg__PositionSetpoint__FIELD_NAME__course[] = "course";
static char px4_msgs__msg__PositionSetpoint__FIELD_NAME__cruising_speed[] = "cruising_speed";
static char px4_msgs__msg__PositionSetpoint__FIELD_NAME__gliding_enabled[] = "gliding_enabled";
static char px4_msgs__msg__PositionSetpoint__FIELD_NAME__cruising_throttle[] = "cruising_throttle";

static rosidl_runtime_c__type_description__Field px4_msgs__msg__PositionSetpoint__FIELDS[] = {
  {
    {px4_msgs__msg__PositionSetpoint__FIELD_NAME__timestamp, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__PositionSetpoint__FIELD_NAME__valid, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__PositionSetpoint__FIELD_NAME__type, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__PositionSetpoint__FIELD_NAME__vx, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__PositionSetpoint__FIELD_NAME__vy, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__PositionSetpoint__FIELD_NAME__vz, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__PositionSetpoint__FIELD_NAME__lat, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__PositionSetpoint__FIELD_NAME__lon, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__PositionSetpoint__FIELD_NAME__alt, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__PositionSetpoint__FIELD_NAME__alt_ref, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__PositionSetpoint__FIELD_NAME__yaw, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__PositionSetpoint__FIELD_NAME__loiter_radius, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__PositionSetpoint__FIELD_NAME__loiter_minor_radius, 19, 19},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__PositionSetpoint__FIELD_NAME__loiter_direction_counter_clockwise, 34, 34},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__PositionSetpoint__FIELD_NAME__loiter_orientation, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__PositionSetpoint__FIELD_NAME__loiter_pattern, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__PositionSetpoint__FIELD_NAME__acceptance_radius, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__PositionSetpoint__FIELD_NAME__alt_acceptance_radius, 21, 21},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__PositionSetpoint__FIELD_NAME__course, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__PositionSetpoint__FIELD_NAME__cruising_speed, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__PositionSetpoint__FIELD_NAME__gliding_enabled, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__PositionSetpoint__FIELD_NAME__cruising_throttle, 17, 17},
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
px4_msgs__msg__PositionSetpoint__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {px4_msgs__msg__PositionSetpoint__TYPE_NAME, 29, 29},
      {px4_msgs__msg__PositionSetpoint__FIELDS, 22, 22},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Global position setpoint\n"
  "#\n"
  "# A single setpoint of the PositionSetpointTriplet (previous, current, next).\n"
  "# Only used as a nested type of PositionSetpointTriplet: it is not published on its own.\n"
  "# Set by the navigator and consumed by the position controllers and flight tasks.\n"
  "\n"
  "uint64 timestamp # [us] Time since system start\n"
  "\n"
  "bool valid # True if the setpoint is valid\n"
  "uint8 type # [@enum SETPOINT_TYPE] Setpoint type, adjusts the behavior of the position controller\n"
  "uint8 SETPOINT_TYPE_POSITION = 0 # Position setpoint\n"
  "uint8 SETPOINT_TYPE_VELOCITY = 1 # Velocity setpoint\n"
  "uint8 SETPOINT_TYPE_LOITER = 2 # Loiter setpoint\n"
  "uint8 SETPOINT_TYPE_TAKEOFF = 3 # Takeoff setpoint\n"
  "uint8 SETPOINT_TYPE_LAND = 4 # Land setpoint, altitude must be ignored, descend until landing\n"
  "uint8 SETPOINT_TYPE_IDLE = 5 # Do nothing, switch off motors or keep at idle speed (multicopter)\n"
  "\n"
  "float32 vx # [m/s] [@frame NED] Velocity setpoint along the north axis\n"
  "float32 vy # [m/s] [@frame NED] Velocity setpoint along the east axis\n"
  "float32 vz # [m/s] [@frame NED] Velocity setpoint along the down axis\n"
  "\n"
  "float64 lat # [deg] Latitude\n"
  "float64 lon # [deg] Longitude\n"
  "float32 alt # [m] [@invalid NaN If unused] Altitude setpoint, in the reference given by alt_ref\n"
  "uint8 alt_ref # [@enum ALT_REF] Reference of alt. An unset reference means the setpoint has no valid altitude\n"
  "uint8 ALT_REF_UNSET = 0 # Not set: alt is not valid\n"
  "uint8 ALT_REF_AMSL = 1 # Above mean sea level\n"
  "uint8 ALT_REF_TERRAIN = 2 # Above the terrain below the vehicle, which follows the terrain along the whole leg\n"
  "float32 yaw # [rad] [@range -pi, pi] [@invalid NaN Leave to flight task] Heading setpoint, only used in hover\n"
  "\n"
  "float32 loiter_radius # [m] [@range 0, INF] Loiter major axis radius\n"
  "float32 loiter_minor_radius # [m] [@range 0, INF] Loiter minor axis radius (used for non-circular loiter shapes)\n"
  "bool loiter_direction_counter_clockwise # Loiter direction is clockwise by default and can be changed using this field\n"
  "float32 loiter_orientation # [rad] [@range -pi, pi] Orientation of the loiter major axis with respect to true north\n"
  "uint8 loiter_pattern # [@enum LOITER_TYPE] Loiter pattern to follow\n"
  "uint8 LOITER_TYPE_ORBIT = 0 # Circular pattern\n"
  "uint8 LOITER_TYPE_FIGUREEIGHT = 1 # Pattern resembling an 8\n"
  "\n"
  "float32 acceptance_radius # [m] Horizontal acceptance radius\n"
  "float32 alt_acceptance_radius # [m] [@invalid NaN Let the navigator and guidance choose] Vertical acceptance radius\n"
  "\n"
  "float32 course # [rad] [@range -pi, pi] [@invalid NaN If unused] Course setpoint: desired direction of motion over the ground\n"
  "float32 cruising_speed # [m/s] [@invalid NaN or non-positive to use the default] Generally desired cruising speed (not a hard constraint)\n"
  "bool gliding_enabled # Commands the vehicle to glide if the capability is available (fixed-wing only)\n"
  "float32 cruising_throttle # [-] [@range 0, 1] [@invalid NaN or negative to use the default] Generally desired cruising throttle (not a hard constraint), only has an effect for rover";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
px4_msgs__msg__PositionSetpoint__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {px4_msgs__msg__PositionSetpoint__TYPE_NAME, 29, 29},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 2983, 2983},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
px4_msgs__msg__PositionSetpoint__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *px4_msgs__msg__PositionSetpoint__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
