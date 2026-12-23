// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from px4_msgs:msg/AirspeedValidatorStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/airspeed_validator_status.h"


#ifndef PX4_MSGS__MSG__DETAIL__AIRSPEED_VALIDATOR_STATUS__STRUCT_H_
#define PX4_MSGS__MSG__DETAIL__AIRSPEED_VALIDATOR_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'SOURCE_AS_BETA_ONLY'.
/**
  * Wind estimate only based on synthetic sideslip fusion
 */
enum
{
  px4_msgs__msg__AirspeedValidatorStatus__SOURCE_AS_BETA_ONLY = 0
};

/// Constant 'SOURCE_AS_SENSOR_1'.
/**
  * Combined synthetic sideslip and airspeed fusion (data from first airspeed sensor)
 */
enum
{
  px4_msgs__msg__AirspeedValidatorStatus__SOURCE_AS_SENSOR_1 = 1
};

/// Constant 'SOURCE_AS_SENSOR_2'.
/**
  * Combined synthetic sideslip and airspeed fusion (data from second airspeed sensor)
 */
enum
{
  px4_msgs__msg__AirspeedValidatorStatus__SOURCE_AS_SENSOR_2 = 2
};

/// Constant 'SOURCE_AS_SENSOR_3'.
/**
  * Combined synthetic sideslip and airspeed fusion (data from third airspeed sensor)
 */
enum
{
  px4_msgs__msg__AirspeedValidatorStatus__SOURCE_AS_SENSOR_3 = 3
};

/// Constant 'AIRSPEED_CHECK_DATA_MISSING'.
/**
  * Sensor data missing
 */
enum
{
  px4_msgs__msg__AirspeedValidatorStatus__AIRSPEED_CHECK_DATA_MISSING = 1
};

/// Constant 'AIRSPEED_CHECK_DATA_STUCK'.
/**
  * Data stuck
 */
enum
{
  px4_msgs__msg__AirspeedValidatorStatus__AIRSPEED_CHECK_DATA_STUCK = 2
};

/// Constant 'AIRSPEED_CHECK_INNOVATION'.
/**
  * Innovation check
 */
enum
{
  px4_msgs__msg__AirspeedValidatorStatus__AIRSPEED_CHECK_INNOVATION = 4
};

/// Constant 'AIRSPEED_CHECK_LOAD_FACTOR'.
/**
  * Load factor check
 */
enum
{
  px4_msgs__msg__AirspeedValidatorStatus__AIRSPEED_CHECK_LOAD_FACTOR = 8
};

/// Constant 'AIRSPEED_CHECK_FIRST_PRINCIPLE'.
/**
  * First principle check
 */
enum
{
  px4_msgs__msg__AirspeedValidatorStatus__AIRSPEED_CHECK_FIRST_PRINCIPLE = 16
};

/// Struct defined in msg/AirspeedValidatorStatus in the package px4_msgs.
/**
  * Airspeed validator status (from airspeed_selector)
  *
  * Contains the wind estimate, airspeed innovation and failed check information of one airspeed validator
  * in the airspeed selector module.
  *
  * This message is published by the airspeed selector for debugging purposes, and is not
  * subscribed to by any other modules.
 */
typedef struct px4_msgs__msg__AirspeedValidatorStatus
{
  /// Time since system start
  uint64_t timestamp;
  /// Timestamp of the raw data
  uint64_t timestamp_sample;
  /// Wind component in north / X direction
  float windspeed_north;
  /// Wind component in east / Y direction
  float windspeed_east;
  /// [(m/s)^2] [@invalid 0 if not estimated] Wind estimate error variance in north / X direction
  float variance_north;
  /// [(m/s)^2] [@invalid 0 if not estimated] Wind estimate error variance in east / Y direction
  float variance_east;
  /// True airspeed innovation
  float tas_innov;
  /// True airspeed innovation variance
  float tas_innov_var;
  /// Estimated true airspeed scale factor (not validated)
  float tas_scale_raw;
  /// True airspeed scale factor variance
  float tas_scale_raw_var;
  /// Estimated true airspeed scale factor after validation
  float tas_scale_validated;
  /// Sideslip measurement innovation
  float beta_innov;
  /// Sideslip measurement innovation variance
  float beta_innov_var;
  /// source of wind estimate
  uint8_t source;
  /// Bitmask of failed airspeed checks, bits as in ASPD_DO_CHECKS. 0 if the airspeed is valid or source is SOURCE_AS_BETA_ONLY
  uint8_t failed_checks;
} px4_msgs__msg__AirspeedValidatorStatus;

// Struct for a sequence of px4_msgs__msg__AirspeedValidatorStatus.
typedef struct px4_msgs__msg__AirspeedValidatorStatus__Sequence
{
  px4_msgs__msg__AirspeedValidatorStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} px4_msgs__msg__AirspeedValidatorStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PX4_MSGS__MSG__DETAIL__AIRSPEED_VALIDATOR_STATUS__STRUCT_H_
