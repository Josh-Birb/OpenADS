// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from px4_msgs:msg/SensorsStatusImu.idl
// generated code does not contain a copyright notice

#include "px4_msgs/msg/detail/sensors_status_imu__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_px4_msgs
const rosidl_type_hash_t *
px4_msgs__msg__SensorsStatusImu__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x2c, 0x3e, 0x97, 0x44, 0xe8, 0xab, 0x4f, 0x94,
      0xdd, 0xdb, 0xa5, 0x8c, 0xf7, 0x33, 0xee, 0xf6,
      0x34, 0x5e, 0x68, 0x5f, 0xd7, 0x78, 0x65, 0x76,
      0x59, 0xce, 0xa3, 0x74, 0x17, 0x3e, 0xee, 0xbc,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char px4_msgs__msg__SensorsStatusImu__TYPE_NAME[] = "px4_msgs/msg/SensorsStatusImu";

// Define type names, field names, and default values
static char px4_msgs__msg__SensorsStatusImu__FIELD_NAME__timestamp[] = "timestamp";
static char px4_msgs__msg__SensorsStatusImu__FIELD_NAME__accel_device_id_primary[] = "accel_device_id_primary";
static char px4_msgs__msg__SensorsStatusImu__FIELD_NAME__accel_device_ids[] = "accel_device_ids";
static char px4_msgs__msg__SensorsStatusImu__FIELD_NAME__accel_inconsistency_m_s_s[] = "accel_inconsistency_m_s_s";
static char px4_msgs__msg__SensorsStatusImu__FIELD_NAME__accel_accumulated_error_m_s[] = "accel_accumulated_error_m_s";
static char px4_msgs__msg__SensorsStatusImu__FIELD_NAME__accel_health[] = "accel_health";
static char px4_msgs__msg__SensorsStatusImu__FIELD_NAME__accel_priority[] = "accel_priority";
static char px4_msgs__msg__SensorsStatusImu__FIELD_NAME__gyro_device_id_primary[] = "gyro_device_id_primary";
static char px4_msgs__msg__SensorsStatusImu__FIELD_NAME__gyro_device_ids[] = "gyro_device_ids";
static char px4_msgs__msg__SensorsStatusImu__FIELD_NAME__gyro_inconsistency_rad_s[] = "gyro_inconsistency_rad_s";
static char px4_msgs__msg__SensorsStatusImu__FIELD_NAME__gyro_accumulated_error_rad[] = "gyro_accumulated_error_rad";
static char px4_msgs__msg__SensorsStatusImu__FIELD_NAME__gyro_health[] = "gyro_health";
static char px4_msgs__msg__SensorsStatusImu__FIELD_NAME__gyro_priority[] = "gyro_priority";

static rosidl_runtime_c__type_description__Field px4_msgs__msg__SensorsStatusImu__FIELDS[] = {
  {
    {px4_msgs__msg__SensorsStatusImu__FIELD_NAME__timestamp, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SensorsStatusImu__FIELD_NAME__accel_device_id_primary, 23, 23},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SensorsStatusImu__FIELD_NAME__accel_device_ids, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SensorsStatusImu__FIELD_NAME__accel_inconsistency_m_s_s, 25, 25},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SensorsStatusImu__FIELD_NAME__accel_accumulated_error_m_s, 27, 27},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SensorsStatusImu__FIELD_NAME__accel_health, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SensorsStatusImu__FIELD_NAME__accel_priority, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SensorsStatusImu__FIELD_NAME__gyro_device_id_primary, 22, 22},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SensorsStatusImu__FIELD_NAME__gyro_device_ids, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SensorsStatusImu__FIELD_NAME__gyro_inconsistency_rad_s, 24, 24},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SensorsStatusImu__FIELD_NAME__gyro_accumulated_error_rad, 26, 26},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SensorsStatusImu__FIELD_NAME__gyro_health, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__SensorsStatusImu__FIELD_NAME__gyro_priority, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
px4_msgs__msg__SensorsStatusImu__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {px4_msgs__msg__SensorsStatusImu__TYPE_NAME, 29, 29},
      {px4_msgs__msg__SensorsStatusImu__FIELDS, 13, 13},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "#\n"
  "# Sensor check metrics. This will be zero for a sensor that's primary or unpopulated.\n"
  "#\n"
  "uint64 timestamp # time since system start (microseconds)\n"
  "\n"
  "uint8 HEALTH_ABSENT = 0\n"
  "uint8 HEALTH_OK = 1\n"
  "uint8 HEALTH_FAULTY = 2 # no data, stale data, timeout or driver errors\n"
  "uint8 HEALTH_INCONSISTENT = 3 # differs from the other sensors by more than the SENS_IMU_INC_* limits\n"
  "uint8 HEALTH_DISAGREEMENT = 4 # the sensors differ by more than the SENS_IMU_INC_* limits and the faulty one cannot be identified\n"
  "\n"
  "uint32 accel_device_id_primary       # current primary accel device id for reference\n"
  "\n"
  "uint32[4] accel_device_ids\n"
  "float32[4] accel_inconsistency_m_s_s # magnitude of acceleration difference between IMU instance and mean in m/s^2.\n"
  "float32[4] accel_accumulated_error_m_s # inconsistency above SENS_IMU_INC_ACC integrated over time in m/s, NAN for an absent sensor or without the check\n"
  "uint8[4] accel_health # HEALTH_* of each accelerometer\n"
  "uint8[4] accel_priority\n"
  "\n"
  "uint32 gyro_device_id_primary       # current primary gyro device id for reference\n"
  "\n"
  "uint32[4] gyro_device_ids\n"
  "float32[4] gyro_inconsistency_rad_s # magnitude of angular rate difference between IMU instance and mean in (rad/s).\n"
  "float32[4] gyro_accumulated_error_rad # inconsistency above SENS_IMU_INC_RAT integrated over time in rad, NAN for an absent sensor or without the check\n"
  "uint8[4] gyro_health # HEALTH_* of each gyro\n"
  "uint8[4] gyro_priority";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
px4_msgs__msg__SensorsStatusImu__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {px4_msgs__msg__SensorsStatusImu__TYPE_NAME, 29, 29},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 1407, 1407},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
px4_msgs__msg__SensorsStatusImu__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *px4_msgs__msg__SensorsStatusImu__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
