#ifndef ZN_TYPES_H
#define ZN_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef int8_t i8;
typedef uint8_t u8;

typedef int16_t i16;
typedef uint16_t u16;

typedef int32_t i32;
typedef uint32_t u32;

typedef int64_t i64;
typedef uint64_t u64;

typedef ptrdiff_t isize_t;
typedef size_t usize_t;

typedef float f32;
typedef double f64;

// str_t { data: *u8, len: usize_t, cap: usize_t }
typedef struct str_t {
  u8* data;
  usize_t len;
  usize_t cap;
} str_t;

// wstr_t { data: *u32, len: usize_t, cap: usize_t }
typedef struct wstr_t {
  u32* data;
  usize_t len;
  usize_t cap;
} wstr_t;

#endif
