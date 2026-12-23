// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from px4_msgs:msg/AirspeedValidatorStatus.idl
// generated code does not contain a copyright notice

#include "px4_msgs/msg/detail/airspeed_validator_status__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_px4_msgs
const rosidl_type_hash_t *
px4_msgs__msg__AirspeedValidatorStatus__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xe0, 0x22, 0x87, 0xd8, 0x34, 0x5b, 0x85, 0x02,
      0xa5, 0xe4, 0x41, 0x73, 0x2d, 0xd4, 0xb5, 0xcd,
      0xb9, 0x27, 0xcf, 0xd0, 0xcf, 0xcc, 0x98, 0x56,
      0xa1, 0xda, 0x85, 0x9a, 0x70, 0x42, 0x3c, 0x8a,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char px4_msgs__msg__AirspeedValidatorStatus__TYPE_NAME[] = "px4_msgs/msg/AirspeedValidatorStatus";

// Define type names, field names, and default values
static char px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__timestamp[] = "timestamp";
static char px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__timestamp_sample[] = "timestamp_sample";
static char px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__windspeed_north[] = "windspeed_north";
static char px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__windspeed_east[] = "windspeed_east";
static char px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__variance_north[] = "variance_north";
static char px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__variance_east[] = "variance_east";
static char px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__tas_innov[] = "tas_innov";
static char px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__tas_innov_var[] = "tas_innov_var";
static char px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__tas_scale_raw[] = "tas_scale_raw";
static char px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__tas_scale_raw_var[] = "tas_scale_raw_var";
static char px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__tas_scale_validated[] = "tas_scale_validated";
static char px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__beta_innov[] = "beta_innov";
static char px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__beta_innov_var[] = "beta_innov_var";
static char px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__source[] = "source";
static char px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__failed_checks[] = "failed_checks";

static rosidl_runtime_c__type_description__Field px4_msgs__msg__AirspeedValidatorStatus__FIELDS[] = {
  {
    {px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__timestamp, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__timestamp_sample, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__windspeed_north, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__windspeed_east, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__variance_north, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__variance_east, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__tas_innov, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__tas_innov_var, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__tas_scale_raw, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__tas_scale_raw_var, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__tas_scale_validated, 19, 19},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__beta_innov, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__beta_innov_var, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__source, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__AirspeedValidatorStatus__FIELD_NAME__failed_checks, 13, 13},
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
px4_msgs__msg__AirspeedValidatorStatus__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {px4_msgs__msg__AirspeedValidatorStatus__TYPE_NAME, 36, 36},
      {px4_msgs__msg__AirspeedValidatorStatus__FIELDS, 15, 15},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Airspeed validator status (from airspeed_selector)\n"
  "#\n"
  "# Contains the wind estimate, airspeed innovation and failed check information of one airspeed validator\n"
  "# in the airspeed selector module.\n"
  "#\n"
  "# This message is published by the airspeed selector for debugging purposes, and is not\n"
  "# subscribed to by any other modules.\n"
  "\n"
  "uint64 timestamp # [us] Time since system start\n"
  "uint64 timestamp_sample # [us] Timestamp of the raw data\n"
  "\n"
  "float32 windspeed_north\\t# [m/s] Wind component in north / X direction\n"
  "float32 windspeed_east # [m/s] Wind component in east / Y direction\n"
  "\n"
  "float32 variance_north # [(m/s)^2] [@invalid 0 if not estimated] Wind estimate error variance in north / X direction\n"
  "float32 variance_east # [(m/s)^2] [@invalid 0 if not estimated] Wind estimate error variance in east / Y direction\n"
  "\n"
  "float32 tas_innov # [m/s] True airspeed innovation\n"
  "float32 tas_innov_var # [m/s] True airspeed innovation variance\n"
  "\n"
  "float32 tas_scale_raw # Estimated true airspeed scale factor (not validated)\n"
  "float32 tas_scale_raw_var # True airspeed scale factor variance\n"
  "\n"
  "float32 tas_scale_validated # Estimated true airspeed scale factor after validation\n"
  "\n"
  "float32 beta_innov # [rad] Sideslip measurement innovation\n"
  "float32 beta_innov_var # [rad^2] Sideslip measurement innovation variance\n"
  "\n"
  "uint8 source # source of wind estimate\n"
  "\n"
  "uint8 SOURCE_AS_BETA_ONLY = 0 # Wind estimate only based on synthetic sideslip fusion\n"
  "uint8 SOURCE_AS_SENSOR_1 = 1 # Combined synthetic sideslip and airspeed fusion (data from first airspeed sensor)\n"
  "uint8 SOURCE_AS_SENSOR_2 = 2 # Combined synthetic sideslip and airspeed fusion (data from second airspeed sensor)\n"
  "uint8 SOURCE_AS_SENSOR_3 = 3 # Combined synthetic sideslip and airspeed fusion (data from third airspeed sensor)\n"
  "\n"
  "uint8 failed_checks # [@enum AIRSPEED_CHECK] Bitmask of failed airspeed checks, bits as in ASPD_DO_CHECKS. 0 if the airspeed is valid or source is SOURCE_AS_BETA_ONLY\n"
  "uint8 AIRSPEED_CHECK_DATA_MISSING = 1 # Sensor data missing\n"
  "uint8 AIRSPEED_CHECK_DATA_STUCK = 2 # Data stuck\n"
  "uint8 AIRSPEED_CHECK_INNOVATION = 4 # Innovation check\n"
  "uint8 AIRSPEED_CHECK_LOAD_FACTOR = 8 # Load factor check\n"
  "uint8 AIRSPEED_CHECK_FIRST_PRINCIPLE = 16 # First principle check";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
px4_msgs__msg__AirspeedValidatorStatus__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {px4_msgs__msg__AirspeedValidatorStatus__TYPE_NAME, 36, 36},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 2200, 2200},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
px4_msgs__msg__AirspeedValidatorStatus__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *px4_msgs__msg__AirspeedValidatorStatus__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
