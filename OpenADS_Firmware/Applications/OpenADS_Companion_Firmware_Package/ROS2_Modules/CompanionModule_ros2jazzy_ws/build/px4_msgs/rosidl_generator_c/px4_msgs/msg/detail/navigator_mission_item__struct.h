// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from px4_msgs:msg/NavigatorMissionItem.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/navigator_mission_item.h"


#ifndef PX4_MSGS__MSG__DETAIL__NAVIGATOR_MISSION_ITEM__STRUCT_H_
#define PX4_MSGS__MSG__DETAIL__NAVIGATOR_MISSION_ITEM__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'FRAME_GLOBAL'.
/**
  * Altitude above mean sea level (AMSL)
 */
enum
{
  px4_msgs__msg__NavigatorMissionItem__FRAME_GLOBAL = 0
};

/// Constant 'FRAME_MISSION'.
/**
  * Item without a position, such as a DO command. `latitude`, `longitude` and `altitude` are unused
 */
enum
{
  px4_msgs__msg__NavigatorMissionItem__FRAME_MISSION = 2
};

/// Constant 'FRAME_GLOBAL_RELATIVE_ALT'.
/**
  * Altitude relative to the home position
 */
enum
{
  px4_msgs__msg__NavigatorMissionItem__FRAME_GLOBAL_RELATIVE_ALT = 3
};

/// Constant 'FRAME_GLOBAL_INT'.
/**
  * Deprecated MAVLink synonym of FRAME_GLOBAL
 */
enum
{
  px4_msgs__msg__NavigatorMissionItem__FRAME_GLOBAL_INT = 5
};

/// Constant 'FRAME_GLOBAL_RELATIVE_ALT_INT'.
/**
  * Deprecated MAVLink synonym of FRAME_GLOBAL_RELATIVE_ALT
 */
enum
{
  px4_msgs__msg__NavigatorMissionItem__FRAME_GLOBAL_RELATIVE_ALT_INT = 6
};

/// Constant 'FRAME_GLOBAL_TERRAIN_ALT'.
/**
  * Altitude above the terrain below the item
 */
enum
{
  px4_msgs__msg__NavigatorMissionItem__FRAME_GLOBAL_TERRAIN_ALT = 10
};

/// Constant 'FRAME_GLOBAL_TERRAIN_ALT_INT'.
/**
  * Deprecated MAVLink synonym of FRAME_GLOBAL_TERRAIN_ALT
 */
enum
{
  px4_msgs__msg__NavigatorMissionItem__FRAME_GLOBAL_TERRAIN_ALT_INT = 11
};

/// Constant 'ORIGIN_MAVLINK'.
/**
  * Uploaded through MAVLink
 */
enum
{
  px4_msgs__msg__NavigatorMissionItem__ORIGIN_MAVLINK = 0
};

/// Constant 'ORIGIN_ONBOARD'.
/**
  * Generated onboard by navigator
 */
enum
{
  px4_msgs__msg__NavigatorMissionItem__ORIGIN_ONBOARD = 1
};

/// Struct defined in msg/NavigatorMissionItem in the package px4_msgs.
/**
  * Navigator mission item
  *
  * The mission item that navigator is currently executing, for example while flying a mission or a mission-based RTL.
  * Published by `navigator` whenever it starts a new item, for logging.
  * Used by `vision_target_estimator` to get the position of the current landing item.
 */
typedef struct px4_msgs__msg__NavigatorMissionItem
{
  /// Time since system start
  uint64_t timestamp;
  /// Sequence number of the current mission item
  uint16_t sequence_current;
  /// Navigation command, as defined by MAVLink MAV_CMD
  uint16_t nav_cmd;
  /// Latitude
  float latitude;
  /// Longitude
  float longitude;
  /// Time the vehicle has to stay inside the acceptance radius before the item is considered reached
  float time_inside;
  /// Radius around the item position within which the item is considered reached
  float acceptance_radius;
  /// Loiter radius. 0 for a VTOL to hover, negative for counter-clockwise
  float loiter_radius;
  /// [rad] [@range -pi, pi] [@frame NED] [@invalid NaN to not change yaw] Yaw setpoint
  float yaw;
  /// Altitude, referenced as defined by `frame`
  float altitude;
  /// Frame of the item, a subset of MAVLink MAV_FRAME. Defines how `altitude` is referenced
  uint8_t frame;
  /// Where the mission item was generated
  uint8_t origin;
  /// Loiter exit location. False: from the center of the loiter, true: from the exit location
  bool loiter_exit_xtrack;
  /// True if the heading needs to be reached before the item is considered reached
  bool force_heading;
  /// True if the next mission item should follow after this one
  bool autocontinue;
  /// True if the item is part of a VTOL back transition sequence
  bool vtol_back_transition;
} px4_msgs__msg__NavigatorMissionItem;

// Struct for a sequence of px4_msgs__msg__NavigatorMissionItem.
typedef struct px4_msgs__msg__NavigatorMissionItem__Sequence
{
  px4_msgs__msg__NavigatorMissionItem * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} px4_msgs__msg__NavigatorMissionItem__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PX4_MSGS__MSG__DETAIL__NAVIGATOR_MISSION_ITEM__STRUCT_H_
