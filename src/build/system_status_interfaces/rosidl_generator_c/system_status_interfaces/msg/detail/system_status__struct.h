// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from system_status_interfaces:msg/SystemStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "system_status_interfaces/msg/system_status.h"


#ifndef SYSTEM_STATUS_INTERFACES__MSG__DETAIL__SYSTEM_STATUS__STRUCT_H_
#define SYSTEM_STATUS_INTERFACES__MSG__DETAIL__SYSTEM_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'host_name'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/SystemStatus in the package system_status_interfaces.
typedef struct system_status_interfaces__msg__SystemStatus
{
  /// 消息时间
  builtin_interfaces__msg__Time stamp;
  /// 系统名称
  rosidl_runtime_c__String host_name;
  /// 系统cpu使用率
  float cpu_percent;
  /// 系统内存使用率
  float memory_percent;
  /// 系统内存总容量
  float memory_total;
  /// 系统内存剩余量
  float memory_available;
  /// 网络发送总容量
  double net_send;
  /// 网络接收总容量
  double net_recv;
} system_status_interfaces__msg__SystemStatus;

// Struct for a sequence of system_status_interfaces__msg__SystemStatus.
typedef struct system_status_interfaces__msg__SystemStatus__Sequence
{
  system_status_interfaces__msg__SystemStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} system_status_interfaces__msg__SystemStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SYSTEM_STATUS_INTERFACES__MSG__DETAIL__SYSTEM_STATUS__STRUCT_H_
