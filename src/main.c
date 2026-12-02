#include "zn/str.h"
#include "zn/types.h"
#include <stdio.h>

static inline u8 rot13(u8 c) {
  if(c >= 'A' && c <= 'Z') return 'A' + (c - 'A' + 13) % 26;
  if(c >= 'a' && c <= 'z') return 'a' + (c - 'a' + 13) % 26;
  return c;
}
static inline u8 to_lower(u8 c) {
  return (c >= 'A' && c <= 'Z') ? c + 32 : c;
}

i32 main(void) {
  u8 buffer[] = "EXAMPLE";
  str_t s = {.data = buffer, .len = cstr_len(buffer), .cap = sizeof(buffer)};
  strview_t sv = {.data = s.data, .len = s.len};
  printf("original: %.*s\nview: %.*s\n", (i32)s.len, (const char*)s.data, (i32)sv.len, (const char*)sv.data);
  str_map(s, rot13);
  str_map(s, to_lower);
  printf("original: %.*s\nview: %.*s\n", (i32)s.len, (const char*)s.data, (i32)sv.len, (const char*)sv.data);

  return 0;
}
