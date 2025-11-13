// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from system_status_interfaces:msg/SystemStatus.idl
// generated code does not contain a copyright notice
#ifndef SYSTEM_STATUS_INTERFACES__MSG__DETAIL__SYSTEM_STATUS__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define SYSTEM_STATUS_INTERFACES__MSG__DETAIL__SYSTEM_STATUS__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "system_status_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "system_status_interfaces/msg/detail/system_status__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_system_status_interfaces
bool cdr_serialize_system_status_interfaces__msg__SystemStatus(
  const system_status_interfaces__msg__SystemStatus * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_system_status_interfaces
bool cdr_deserialize_system_status_interfaces__msg__SystemStatus(
  eprosima::fastcdr::Cdr &,
  system_status_interfaces__msg__SystemStatus * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_system_status_interfaces
size_t get_serialized_size_system_status_interfaces__msg__SystemStatus(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_system_status_interfaces
size_t max_serialized_size_system_status_interfaces__msg__SystemStatus(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_system_status_interfaces
bool cdr_serialize_key_system_status_interfaces__msg__SystemStatus(
  const system_status_interfaces__msg__SystemStatus * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_system_status_interfaces
size_t get_serialized_size_key_system_status_interfaces__msg__SystemStatus(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_system_status_interfaces
size_t max_serialized_size_key_system_status_interfaces__msg__SystemStatus(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_system_status_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, system_status_interfaces, msg, SystemStatus)();

#ifdef __cplusplus
}
#endif

#endif  // SYSTEM_STATUS_INTERFACES__MSG__DETAIL__SYSTEM_STATUS__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
