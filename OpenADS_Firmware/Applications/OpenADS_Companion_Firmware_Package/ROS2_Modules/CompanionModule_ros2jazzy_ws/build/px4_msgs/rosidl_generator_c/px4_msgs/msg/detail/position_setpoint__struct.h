// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from px4_msgs:msg/PositionSetpoint.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/position_setpoint.h"


#ifndef PX4_MSGS__MSG__DETAIL__POSITION_SETPOINT__STRUCT_H_
#define PX4_MSGS__MSG__DETAIL__POSITION_SETPOINT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'SETPOINT_TYPE_POSITION'.
/**
  * Position setpoint
 */
enum
{
  px4_msgs__msg__PositionSetpoint__SETPOINT_TYPE_POSITION = 0
};

/// Constant 'SETPOINT_TYPE_VELOCITY'.
/**
  * Velocity setpoint
 */
enum
{
  px4_msgs__msg__PositionSetpoint__SETPOINT_TYPE_VELOCITY = 1
};

/// Constant 'SETPOINT_TYPE_LOITER'.
/**
  * Loiter setpoint
 */
enum
{
  px4_msgs__msg__PositionSetpoint__SETPOINT_TYPE_LOITER = 2
};

/// Constant 'SETPOINT_TYPE_TAKEOFF'.
/**
  * Takeoff setpoint
 */
enum
{
  px4_msgs__msg__PositionSetpoint__SETPOINT_TYPE_TAKEOFF = 3
};

/// Constant 'SETPOINT_TYPE_LAND'.
/**
  * Land setpoint, altitude must be ignored, descend until landing
 */
enum
{
  px4_msgs__msg__PositionSetpoint__SETPOINT_TYPE_LAND = 4
};

/// Constant 'SETPOINT_TYPE_IDLE'.
/**
  * Do nothing, switch off motors or keep at idle speed (multicopter)
 */
enum
{
  px4_msgs__msg__PositionSetpoint__SETPOINT_TYPE_IDLE = 5
};

/// Constant 'ALT_REF_UNSET'.
/**
  * Not set: alt is not valid
 */
enum
{
  px4_msgs__msg__PositionSetpoint__ALT_REF_UNSET = 0
};

/// Constant 'ALT_REF_AMSL'.
/**
  * Above mean sea level
 */
enum
{
  px4_msgs__msg__PositionSetpoint__ALT_REF_AMSL = 1
};

/// Constant 'ALT_REF_TERRAIN'.
/**
  * Above the terrain below the vehicle, which follows the terrain along the whole leg
 */
enum
{
  px4_msgs__msg__PositionSetpoint__ALT_REF_TERRAIN = 2
};

/// Constant 'LOITER_TYPE_ORBIT'.
/**
  * Circular pattern
 */
enum
{
  px4_msgs__msg__PositionSetpoint__LOITER_TYPE_ORBIT = 0
};

/// Constant 'LOITER_TYPE_FIGUREEIGHT'.
/**
  * Pattern resembling an 8
 */
enum
{
  px4_msgs__msg__PositionSetpoint__LOITER_TYPE_FIGUREEIGHT = 1
};

/// Struct defined in msg/PositionSetpoint in the package px4_msgs.
/**
  * Global position setpoint
  *
  * A single setpoint of the PositionSetpointTriplet (previous, current, next).
  * Only used as a nested type of PositionSetpointTriplet: it is not published on its own.
  * Set by the navigator and consumed by the position controllers and flight tasks.
 */
typedef struct px4_msgs__msg__PositionSetpoint
{
  /// Time since system start
  uint64_t timestamp;
  /// True if the setpoint is valid
  bool valid;
  /// Setpoint type, adjusts the behavior of the position controller
  uint8_t type;
  /// [m/s] [@frame NED] Velocity setpoint along the north axis
  float vx;
  /// [m/s] [@frame NED] Velocity setpoint along the east axis
  float vy;
  /// [m/s] [@frame NED] Velocity setpoint along the down axis
  float vz;
  /// Latitude
  double lat;
  /// Longitude
  double lon;
  /// [m] [@invalid NaN If unused] Altitude setpoint, in the reference given by alt_ref
  float alt;
  /// Reference of alt. An unset reference means the setpoint has no valid altitude
  uint8_t alt_ref;
  /// [rad] [@range -pi, pi] [@invalid NaN Leave to flight task] Heading setpoint, only used in hover
  float yaw;
  /// [@range 0, INF] Loiter major axis radius
  float loiter_radius;
  /// [@range 0, INF] Loiter minor axis radius (used for non-circular loiter shapes)
  float loiter_minor_radius;
  /// Loiter direction is clockwise by default and can be changed using this field
  bool loiter_direction_counter_clockwise;
  /// [@range -pi, pi] Orientation of the loiter major axis with respect to true north
  float loiter_orientation;
  /// Loiter pattern to follow
  uint8_t loiter_pattern;
  /// Horizontal acceptance radius
  float acceptance_radius;
  /// [m] [@invalid NaN Let the navigator and guidance choose] Vertical acceptance radius
  float alt_acceptance_radius;
  /// [rad] [@range -pi, pi] [@invalid NaN If unused] Course setpoint: desired direction of motion over the ground
  float course;
  /// [m/s] [@invalid NaN or non-positive to use the default] Generally desired cruising speed (not a hard constraint)
  float cruising_speed;
  /// Commands the vehicle to glide if the capability is available (fixed-wing only)
  bool gliding_enabled;
  /// [-] [@range 0, 1] [@invalid NaN or negative to use the default] Generally desired cruising throttle (not a hard constraint), only has an effect for rover
  float cruising_throttle;
} px4_msgs__msg__PositionSetpoint;

// Struct for a sequence of px4_msgs__msg__PositionSetpoint.
typedef struct px4_msgs__msg__PositionSetpoint__Sequence
{
  px4_msgs__msg__PositionSetpoint * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} px4_msgs__msg__PositionSetpoint__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PX4_MSGS__MSG__DETAIL__POSITION_SETPOINT__STRUCT_H_
