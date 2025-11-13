// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from system_status_interfaces:msg/SystemStatus.idl
// generated code does not contain a copyright notice

#include "system_status_interfaces/msg/detail/system_status__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_system_status_interfaces
const rosidl_type_hash_t *
system_status_interfaces__msg__SystemStatus__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x3f, 0xd2, 0xaf, 0x26, 0x77, 0xe9, 0x63, 0xa8,
      0xd3, 0xa5, 0x62, 0xa4, 0xe4, 0x91, 0xc7, 0xf3,
      0x51, 0x02, 0x07, 0xf4, 0x9b, 0xb4, 0x52, 0x61,
      0x9f, 0x56, 0x93, 0x6d, 0x88, 0xaf, 0x9c, 0x3e,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
#endif

static char system_status_interfaces__msg__SystemStatus__TYPE_NAME[] = "system_status_interfaces/msg/SystemStatus";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char system_status_interfaces__msg__SystemStatus__FIELD_NAME__stamp[] = "stamp";
static char system_status_interfaces__msg__SystemStatus__FIELD_NAME__host_name[] = "host_name";
static char system_status_interfaces__msg__SystemStatus__FIELD_NAME__cpu_percent[] = "cpu_percent";
static char system_status_interfaces__msg__SystemStatus__FIELD_NAME__memory_percent[] = "memory_percent";
static char system_status_interfaces__msg__SystemStatus__FIELD_NAME__memory_total[] = "memory_total";
static char system_status_interfaces__msg__SystemStatus__FIELD_NAME__memory_available[] = "memory_available";
static char system_status_interfaces__msg__SystemStatus__FIELD_NAME__net_send[] = "net_send";
static char system_status_interfaces__msg__SystemStatus__FIELD_NAME__net_recv[] = "net_recv";

static rosidl_runtime_c__type_description__Field system_status_interfaces__msg__SystemStatus__FIELDS[] = {
  {
    {system_status_interfaces__msg__SystemStatus__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {system_status_interfaces__msg__SystemStatus__FIELD_NAME__host_name, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {system_status_interfaces__msg__SystemStatus__FIELD_NAME__cpu_percent, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {system_status_interfaces__msg__SystemStatus__FIELD_NAME__memory_percent, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {system_status_interfaces__msg__SystemStatus__FIELD_NAME__memory_total, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {system_status_interfaces__msg__SystemStatus__FIELD_NAME__memory_available, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {system_status_interfaces__msg__SystemStatus__FIELD_NAME__net_send, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {system_status_interfaces__msg__SystemStatus__FIELD_NAME__net_recv, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription system_status_interfaces__msg__SystemStatus__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
system_status_interfaces__msg__SystemStatus__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {system_status_interfaces__msg__SystemStatus__TYPE_NAME, 41, 41},
      {system_status_interfaces__msg__SystemStatus__FIELDS, 8, 8},
    },
    {system_status_interfaces__msg__SystemStatus__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "builtin_interfaces/Time stamp #\\xe6\\xb6\\x88\\xe6\\x81\\xaf\\xe6\\x97\\xb6\\xe9\\x97\\xb4\n"
  "string host_name #\\xe7\\xb3\\xbb\\xe7\\xbb\\x9f\\xe5\\x90\\x8d\\xe7\\xa7\\xb0\n"
  "float32 cpu_percent #\\xe7\\xb3\\xbb\\xe7\\xbb\\x9fcpu\\xe4\\xbd\\xbf\\xe7\\x94\\xa8\\xe7\\x8e\\x87\n"
  "float32 memory_percent #\\xe7\\xb3\\xbb\\xe7\\xbb\\x9f\\xe5\\x86\\x85\\xe5\\xad\\x98\\xe4\\xbd\\xbf\\xe7\\x94\\xa8\\xe7\\x8e\\x87\n"
  "float32 memory_total #\\xe7\\xb3\\xbb\\xe7\\xbb\\x9f\\xe5\\x86\\x85\\xe5\\xad\\x98\\xe6\\x80\\xbb\\xe5\\xae\\xb9\\xe9\\x87\\x8f\n"
  "float32 memory_available #\\xe7\\xb3\\xbb\\xe7\\xbb\\x9f\\xe5\\x86\\x85\\xe5\\xad\\x98\\xe5\\x89\\xa9\\xe4\\xbd\\x99\\xe9\\x87\\x8f\n"
  "float64 net_send #\\xe7\\xbd\\x91\\xe7\\xbb\\x9c\\xe5\\x8f\\x91\\xe9\\x80\\x81\\xe6\\x80\\xbb\\xe5\\xae\\xb9\\xe9\\x87\\x8f\n"
  "float64 net_recv #\\xe7\\xbd\\x91\\xe7\\xbb\\x9c\\xe6\\x8e\\xa5\\xe6\\x94\\xb6\\xe6\\x80\\xbb\\xe5\\xae\\xb9\\xe9\\x87\\x8f";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
system_status_interfaces__msg__SystemStatus__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {system_status_interfaces__msg__SystemStatus__TYPE_NAME, 41, 41},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 236, 236},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
system_status_interfaces__msg__SystemStatus__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *system_status_interfaces__msg__SystemStatus__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
