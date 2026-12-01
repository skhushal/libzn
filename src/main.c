#include "zn/flp.h"
#include "zn/int.h"
#include "zn/types.h"

#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wreserved-identifier"

[[noreturn]]
void _start(void);

[[noreturn]]
void _start(void) {
  i8 a = 5;
  i8 b = i8_clamp(a, 6, 10);

  f32 x = F32_PI;
  f64 y = F64_E;

  bool valid = f32_is_finite(x) && f64_is_finite(y);

  i32 status = (b == 6 && valid) ? 42 : 1;

  __asm__ volatile("syscall" : : "a"(60), "D"((u64)status) : "rcx", "r11", "memory");

  __builtin_unreachable();
}

#pragma clang diagnostic pop
