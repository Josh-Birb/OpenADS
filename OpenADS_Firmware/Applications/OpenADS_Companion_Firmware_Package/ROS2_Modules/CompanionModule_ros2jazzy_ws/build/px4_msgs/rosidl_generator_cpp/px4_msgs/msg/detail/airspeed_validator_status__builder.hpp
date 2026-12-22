// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from px4_msgs:msg/AirspeedValidatorStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "px4_msgs/msg/airspeed_validator_status.hpp"


#ifndef PX4_MSGS__MSG__DETAIL__AIRSPEED_VALIDATOR_STATUS__BUILDER_HPP_
#define PX4_MSGS__MSG__DETAIL__AIRSPEED_VALIDATOR_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "px4_msgs/msg/detail/airspeed_validator_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace px4_msgs
{

namespace msg
{

namespace builder
{

class Init_AirspeedValidatorStatus_failed_checks
{
public:
  explicit Init_AirspeedValidatorStatus_failed_checks(::px4_msgs::msg::AirspeedValidatorStatus & msg)
  : msg_(msg)
  {}
  ::px4_msgs::msg::AirspeedValidatorStatus failed_checks(::px4_msgs::msg::AirspeedValidatorStatus::_failed_checks_type arg)
  {
    msg_.failed_checks = std::move(arg);
    return std::move(msg_);
  }

private:
  ::px4_msgs::msg::AirspeedValidatorStatus msg_;
};

class Init_AirspeedValidatorStatus_source
{
public:
  explicit Init_AirspeedValidatorStatus_source(::px4_msgs::msg::AirspeedValidatorStatus & msg)
  : msg_(msg)
  {}
  Init_AirspeedValidatorStatus_failed_checks source(::px4_msgs::msg::AirspeedValidatorStatus::_source_type arg)
  {
    msg_.source = std::move(arg);
    return Init_AirspeedValidatorStatus_failed_checks(msg_);
  }

private:
  ::px4_msgs::msg::AirspeedValidatorStatus msg_;
};

class Init_AirspeedValidatorStatus_beta_innov_var
{
public:
  explicit Init_AirspeedValidatorStatus_beta_innov_var(::px4_msgs::msg::AirspeedValidatorStatus & msg)
  : msg_(msg)
  {}
  Init_AirspeedValidatorStatus_source beta_innov_var(::px4_msgs::msg::AirspeedValidatorStatus::_beta_innov_var_type arg)
  {
    msg_.beta_innov_var = std::move(arg);
    return Init_AirspeedValidatorStatus_source(msg_);
  }

private:
  ::px4_msgs::msg::AirspeedValidatorStatus msg_;
};

class Init_AirspeedValidatorStatus_beta_innov
{
public:
  explicit Init_AirspeedValidatorStatus_beta_innov(::px4_msgs::msg::AirspeedValidatorStatus & msg)
  : msg_(msg)
  {}
  Init_AirspeedValidatorStatus_beta_innov_var beta_innov(::px4_msgs::msg::AirspeedValidatorStatus::_beta_innov_type arg)
  {
    msg_.beta_innov = std::move(arg);
    return Init_AirspeedValidatorStatus_beta_innov_var(msg_);
  }

private:
  ::px4_msgs::msg::AirspeedValidatorStatus msg_;
};

class Init_AirspeedValidatorStatus_tas_scale_validated
{
public:
  explicit Init_AirspeedValidatorStatus_tas_scale_validated(::px4_msgs::msg::AirspeedValidatorStatus & msg)
  : msg_(msg)
  {}
  Init_AirspeedValidatorStatus_beta_innov tas_scale_validated(::px4_msgs::msg::AirspeedValidatorStatus::_tas_scale_validated_type arg)
  {
    msg_.tas_scale_validated = std::move(arg);
    return Init_AirspeedValidatorStatus_beta_innov(msg_);
  }

private:
  ::px4_msgs::msg::AirspeedValidatorStatus msg_;
};

class Init_AirspeedValidatorStatus_tas_scale_raw_var
{
public:
  explicit Init_AirspeedValidatorStatus_tas_scale_raw_var(::px4_msgs::msg::AirspeedValidatorStatus & msg)
  : msg_(msg)
  {}
  Init_AirspeedValidatorStatus_tas_scale_validated tas_scale_raw_var(::px4_msgs::msg::AirspeedValidatorStatus::_tas_scale_raw_var_type arg)
  {
    msg_.tas_scale_raw_var = std::move(arg);
    return Init_AirspeedValidatorStatus_tas_scale_validated(msg_);
  }

private:
  ::px4_msgs::msg::AirspeedValidatorStatus msg_;
};

class Init_AirspeedValidatorStatus_tas_scale_raw
{
public:
  explicit Init_AirspeedValidatorStatus_tas_scale_raw(::px4_msgs::msg::AirspeedValidatorStatus & msg)
  : msg_(msg)
  {}
  Init_AirspeedValidatorStatus_tas_scale_raw_var tas_scale_raw(::px4_msgs::msg::AirspeedValidatorStatus::_tas_scale_raw_type arg)
  {
    msg_.tas_scale_raw = std::move(arg);
    return Init_AirspeedValidatorStatus_tas_scale_raw_var(msg_);
  }

private:
  ::px4_msgs::msg::AirspeedValidatorStatus msg_;
};

class Init_AirspeedValidatorStatus_tas_innov_var
{
public:
  explicit Init_AirspeedValidatorStatus_tas_innov_var(::px4_msgs::msg::AirspeedValidatorStatus & msg)
  : msg_(msg)
  {}
  Init_AirspeedValidatorStatus_tas_scale_raw tas_innov_var(::px4_msgs::msg::AirspeedValidatorStatus::_tas_innov_var_type arg)
  {
    msg_.tas_innov_var = std::move(arg);
    return Init_AirspeedValidatorStatus_tas_scale_raw(msg_);
  }

private:
  ::px4_msgs::msg::AirspeedValidatorStatus msg_;
};

class Init_AirspeedValidatorStatus_tas_innov
{
public:
  explicit Init_AirspeedValidatorStatus_tas_innov(::px4_msgs::msg::AirspeedValidatorStatus & msg)
  : msg_(msg)
  {}
  Init_AirspeedValidatorStatus_tas_innov_var tas_innov(::px4_msgs::msg::AirspeedValidatorStatus::_tas_innov_type arg)
  {
    msg_.tas_innov = std::move(arg);
    return Init_AirspeedValidatorStatus_tas_innov_var(msg_);
  }

private:
  ::px4_msgs::msg::AirspeedValidatorStatus msg_;
};

class Init_AirspeedValidatorStatus_variance_east
{
public:
  explicit Init_AirspeedValidatorStatus_variance_east(::px4_msgs::msg::AirspeedValidatorStatus & msg)
  : msg_(msg)
  {}
  Init_AirspeedValidatorStatus_tas_innov variance_east(::px4_msgs::msg::AirspeedValidatorStatus::_variance_east_type arg)
  {
    msg_.variance_east = std::move(arg);
    return Init_AirspeedValidatorStatus_tas_innov(msg_);
  }

private:
  ::px4_msgs::msg::AirspeedValidatorStatus msg_;
};

class Init_AirspeedValidatorStatus_variance_north
{
public:
  explicit Init_AirspeedValidatorStatus_variance_north(::px4_msgs::msg::AirspeedValidatorStatus & msg)
  : msg_(msg)
  {}
  Init_AirspeedValidatorStatus_variance_east variance_north(::px4_msgs::msg::AirspeedValidatorStatus::_variance_north_type arg)
  {
    msg_.variance_north = std::move(arg);
    return Init_AirspeedValidatorStatus_variance_east(msg_);
  }

private:
  ::px4_msgs::msg::AirspeedValidatorStatus msg_;
};

class Init_AirspeedValidatorStatus_windspeed_east
{
public:
  explicit Init_AirspeedValidatorStatus_windspeed_east(::px4_msgs::msg::AirspeedValidatorStatus & msg)
  : msg_(msg)
  {}
  Init_AirspeedValidatorStatus_variance_north windspeed_east(::px4_msgs::msg::AirspeedValidatorStatus::_windspeed_east_type arg)
  {
    msg_.windspeed_east = std::move(arg);
    return Init_AirspeedValidatorStatus_variance_north(msg_);
  }

private:
  ::px4_msgs::msg::AirspeedValidatorStatus msg_;
};

class Init_AirspeedValidatorStatus_windspeed_north
{
public:
  explicit Init_AirspeedValidatorStatus_windspeed_north(::px4_msgs::msg::AirspeedValidatorStatus & msg)
  : msg_(msg)
  {}
  Init_AirspeedValidatorStatus_windspeed_east windspeed_north(::px4_msgs::msg::AirspeedValidatorStatus::_windspeed_north_type arg)
  {
    msg_.windspeed_north = std::move(arg);
    return Init_AirspeedValidatorStatus_windspeed_east(msg_);
  }

private:
  ::px4_msgs::msg::AirspeedValidatorStatus msg_;
};

class Init_AirspeedValidatorStatus_timestamp_sample
{
public:
  explicit Init_AirspeedValidatorStatus_timestamp_sample(::px4_msgs::msg::AirspeedValidatorStatus & msg)
  : msg_(msg)
  {}
  Init_AirspeedValidatorStatus_windspeed_north timestamp_sample(::px4_msgs::msg::AirspeedValidatorStatus::_timestamp_sample_type arg)
  {
    msg_.timestamp_sample = std::move(arg);
    return Init_AirspeedValidatorStatus_windspeed_north(msg_);
  }

private:
  ::px4_msgs::msg::AirspeedValidatorStatus msg_;
};

class Init_AirspeedValidatorStatus_timestamp
{
public:
  Init_AirspeedValidatorStatus_timestamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_AirspeedValidatorStatus_timestamp_sample timestamp(::px4_msgs::msg::AirspeedValidatorStatus::_timestamp_type arg)
  {
    msg_.timestamp = std::move(arg);
    return Init_AirspeedValidatorStatus_timestamp_sample(msg_);
  }

private:
  ::px4_msgs::msg::AirspeedValidatorStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::px4_msgs::msg::AirspeedValidatorStatus>()
{
  return px4_msgs::msg::builder::Init_AirspeedValidatorStatus_timestamp();
}

}  // namespace px4_msgs

#endif  // PX4_MSGS__MSG__DETAIL__AIRSPEED_VALIDATOR_STATUS__BUILDER_HPP_
