#ifndef ZN_INTEGER_H
#define ZN_INTEGER_H

#include "types.h"

#define I8_MIN INT8_MIN
#define U8_MIN 0
#define I8_MAX INT8_MAX
#define U8_MAX UINT8_MAX

#define I16_MIN INT16_MIN
#define U16_MIN 0
#define I16_MAX INT16_MAX
#define U16_MAX UINT16_MAX

#define I32_MIN INT32_MIN
#define U32_MIN 0U
#define I32_MAX INT32_MAX
#define U32_MAX UINT32_MAX

#define I64_MIN INT64_MIN
#define U64_MIN 0ULL
#define I64_MAX INT64_MAX
#define U64_MAX UINT64_MAX

static inline i8 i8_min(i8 a, i8 b) {
  return a < b ? a : b;
}
static inline i8 i8_max(i8 a, i8 b) {
  return a > b ? a : b;
}
static inline i8 i8_clamp(i8 value, i8 low, i8 high) {
  if(low > high) {
    i8 temp = low;
    low = high;
    high = temp;
  }
  return value < low ? low : value > high ? high : value;
}
static inline u8 u8_min(u8 a, u8 b) {
  return a < b ? a : b;
}
static inline u8 u8_max(u8 a, u8 b) {
  return a > b ? a : b;
}
static inline u8 u8_clamp(u8 value, u8 low, u8 high) {
  if(low > high) {
    u8 temp = low;
    low = high;
    high = temp;
  }
  return value < low ? low : value > high ? high : value;
}
static inline i16 i16_min(i16 a, i16 b) {
  return a < b ? a : b;
}
static inline i16 i16_max(i16 a, i16 b) {
  return a > b ? a : b;
}
static inline i16 i16_clamp(i16 value, i16 low, i16 high) {
  if(low > high) {
    i16 temp = low;
    low = high;
    high = temp;
  }
  return value < low ? low : value > high ? high : value;
}
static inline u16 u16_min(u16 a, u16 b) {
  return a < b ? a : b;
}
static inline u16 u16_max(u16 a, u16 b) {
  return a > b ? a : b;
}
static inline u16 u16_clamp(u16 value, u16 low, u16 high) {
  if(low > high) {
    u16 temp = low;
    low = high;
    high = temp;
  }
  return value < low ? low : value > high ? high : value;
}
static inline i32 i32_min(i32 a, i32 b) {
  return a < b ? a : b;
}
static inline i32 i32_max(i32 a, i32 b) {
  return a > b ? a : b;
}
static inline i32 i32_clamp(i32 value, i32 low, i32 high) {
  if(low > high) {
    i32 temp = low;
    low = high;
    high = temp;
  }
  return value < low ? low : value > high ? high : value;
}
static inline u32 u32_min(u32 a, u32 b) {
  return a < b ? a : b;
}
static inline u32 u32_max(u32 a, u32 b) {
  return a > b ? a : b;
}
static inline u32 u32_clamp(u32 value, u32 low, u32 high) {
  if(low > high) {
    u32 temp = low;
    low = high;
    high = temp;
  }
  return value < low ? low : value > high ? high : value;
}
static inline i64 i64_min(i64 a, i64 b) {
  return a < b ? a : b;
}
static inline i64 i64_max(i64 a, i64 b) {
  return a > b ? a : b;
}
static inline i64 i64_clamp(i64 value, i64 low, i64 high) {
  if(low > high) {
    i64 temp = low;
    low = high;
    high = temp;
  }
  return value < low ? low : value > high ? high : value;
}
static inline u64 u64_min(u64 a, u64 b) {
  return a < b ? a : b;
}
static inline u64 u64_max(u64 a, u64 b) {
  return a > b ? a : b;
}
static inline u64 u64_clamp(u64 value, u64 low, u64 high) {
  if(low > high) {
    u64 temp = low;
    low = high;
    high = temp;
  }
  return value < low ? low : value > high ? high : value;
}

static inline comparison_t i8_sign(i8 a) {
  return a < 0 ? ZN_COMP_LT : a == 0 ? ZN_COMP_EQ : ZN_COMP_GT;
}
static inline comparison_t u8_sign(u8 a) {
  return a < 0 ? ZN_COMP_LT : a == 0 ? ZN_COMP_EQ : ZN_COMP_GT;
}
static inline comparison_t i16_sign(i16 a) {
  return a < 0 ? ZN_COMP_LT : a == 0 ? ZN_COMP_EQ : ZN_COMP_GT;
}
static inline comparison_t u16_sign(u16 a) {
  return a < 0 ? ZN_COMP_LT : a == 0 ? ZN_COMP_EQ : ZN_COMP_GT;
}
static inline comparison_t i32_sign(i32 a) {
  return a < 0 ? ZN_COMP_LT : a == 0 ? ZN_COMP_EQ : ZN_COMP_GT;
}
static inline comparison_t u32_sign(u32 a) {
  return a < 0 ? ZN_COMP_LT : a == 0 ? ZN_COMP_EQ : ZN_COMP_GT;
}
static inline comparison_t i64_sign(i64 a) {
  return a < 0 ? ZN_COMP_LT : a == 0 ? ZN_COMP_EQ : ZN_COMP_GT;
}
static inline comparison_t u64_sign(u64 a) {
  return a < 0 ? ZN_COMP_LT : a == 0 ? ZN_COMP_EQ : ZN_COMP_GT;
}

#endif
