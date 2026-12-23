// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from px4_msgs:msg/SensorsStatusImu.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/sensors_status_imu.h"


#ifndef PX4_MSGS__MSG__DETAIL__SENSORS_STATUS_IMU__STRUCT_H_
#define PX4_MSGS__MSG__DETAIL__SENSORS_STATUS_IMU__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'HEALTH_ABSENT'.
enum
{
  px4_msgs__msg__SensorsStatusImu__HEALTH_ABSENT = 0
};

/// Constant 'HEALTH_OK'.
enum
{
  px4_msgs__msg__SensorsStatusImu__HEALTH_OK = 1
};

/// Constant 'HEALTH_FAULTY'.
/**
  * no data, stale data, timeout or driver errors
 */
enum
{
  px4_msgs__msg__SensorsStatusImu__HEALTH_FAULTY = 2
};

/// Constant 'HEALTH_INCONSISTENT'.
/**
  * differs from the other sensors by more than the SENS_IMU_INC_* limits
 */
enum
{
  px4_msgs__msg__SensorsStatusImu__HEALTH_INCONSISTENT = 3
};

/// Constant 'HEALTH_DISAGREEMENT'.
/**
  * the sensors differ by more than the SENS_IMU_INC_* limits and the faulty one cannot be identified
 */
enum
{
  px4_msgs__msg__SensorsStatusImu__HEALTH_DISAGREEMENT = 4
};

/// Struct defined in msg/SensorsStatusImu in the package px4_msgs.
/**
  * Sensor check metrics. This will be zero for a sensor that's primary or unpopulated.
 */
typedef struct px4_msgs__msg__SensorsStatusImu
{
  /// time since system start (microseconds)
  uint64_t timestamp;
  /// current primary accel device id for reference
  uint32_t accel_device_id_primary;
  uint32_t accel_device_ids[4];
  /// magnitude of acceleration difference between IMU instance and mean in m/s^2.
  float accel_inconsistency_m_s_s[4];
  /// inconsistency above SENS_IMU_INC_ACC integrated over time in m/s, NAN for an absent sensor or without the check
  float accel_accumulated_error_m_s[4];
  /// HEALTH_* of each accelerometer
  uint8_t accel_health[4];
  uint8_t accel_priority[4];
  /// current primary gyro device id for reference
  uint32_t gyro_device_id_primary;
  uint32_t gyro_device_ids[4];
  /// magnitude of angular rate difference between IMU instance and mean in (rad/s).
  float gyro_inconsistency_rad_s[4];
  /// inconsistency above SENS_IMU_INC_RAT integrated over time in rad, NAN for an absent sensor or without the check
  float gyro_accumulated_error_rad[4];
  /// HEALTH_* of each gyro
  uint8_t gyro_health[4];
  uint8_t gyro_priority[4];
} px4_msgs__msg__SensorsStatusImu;

// Struct for a sequence of px4_msgs__msg__SensorsStatusImu.
typedef struct px4_msgs__msg__SensorsStatusImu__Sequence
{
  px4_msgs__msg__SensorsStatusImu * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} px4_msgs__msg__SensorsStatusImu__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PX4_MSGS__MSG__DETAIL__SENSORS_STATUS_IMU__STRUCT_H_
