#include "str.h"
#include "types.h"

static inline u8 u8_lower(u8 c) {
  return (c >= 'A' && c <= 'Z') ? c + 32 : c;
}
static inline u32 u32_lower(u32 c) {
  return (c >= 'A' && c <= 'Z') ? c + 32 : c;
}
static inline comparison_t i32_sign(i32 a) {
  return a < 0 ? ZN_COMP_LT : a == 0 ? ZN_COMP_EQ : ZN_COMP_GT;
}

void cstr_map(u8* s, u8_map_fn f) {
  if(!s || !f) return;
  while(*s) {
    *s = f(*s);
    s++;
  }
}
void cstr_lower(u8* s) {
  cstr_map(s, u8_lower);
}
usize_t cstr_len(const u8* s) {
  if(!s) return 0;
  const u8* tmp = s;
  while(*tmp++);
  return (usize_t)(tmp - s - 1);
}

comparison_t cstr_compare(const u8* a, const u8* b) {
  while(*a && *b) {
    if(*a != *b) return i32_sign((i32)*a - (i32)*b);
    a++;
    b++;
  }
  return i32_sign((i32)*a - (i32)*b);
}

bool cstr_equals(const u8* a, const u8* b) {
  if(a == NULL && b == NULL) return true;
  if((!a && b) || (a && !b)) return false;
  while(*a == *b) {
    if(*a == '\0') return true;
    a++;
    b++;
  }
  return false;
}
bool cstr_starts_with(const u8* a, const u8* b) {
  if((!a || !b)) return false;
  while(*a == *b) {
    if(*b == '\0') return true;
    a++;
    b++;
  }
  return false;
}
bool cstr_ends_with(const u8* a, const u8* b) {
  if(!a || !b) return false;
  usize_t len_a = cstr_len(a);
  usize_t len_b = cstr_len(b);
  if(len_b > len_a) return false;

  a += (len_a - len_b);

  while(*a == *b) {
    if(*a == '\0') return true;
    a++;
    b++;
  }
  return false;
}
bool cstr_contains(const u8* a, const u8* b) {
  if(!a || !b) return false;
  usize_t len_a = cstr_len(a);
  usize_t len_b = cstr_len(b);
  if(len_b > len_a) return false;

  usize_t i = 0;
  while(i <= len_a - len_b) {
    usize_t j = 0;
    while(j < len_b && a[i + j] == b[j]) { j++; }
    if(j == len_b) return true;
    i++;
  }
  return false;
}

void str_map(str_t s, u8_map_fn f) {
  if(!s.data || !f) return;
  while(s.len--) {
    *s.data = f(*s.data);
    s.data++;
  }
}
void str_lower(str_t s) {
  str_map(s, u8_lower);
}
bool str_equals(strview_t a, strview_t b) {
  if(a.len != b.len) return false;
  if(!b.data || !a.data) return false;
  while(b.len--) {
    if(*b.data++ != *a.data++) return false;
  }
  return true;
}
bool str_starts_with(strview_t a, strview_t b) {
  if(b.len > a.len) return false;
  if(!b.data || !a.data) return false;
  while(b.len--) {
    if(*b.data++ != *a.data++) return false;
  }
  return true;
}
bool str_ends_with(strview_t a, strview_t b) {
  if(b.len > a.len) return false;
  if(!b.data || !a.data) return false;
  a.data += (a.len - b.len);
  while(b.len--) {
    if(*b.data++ != *a.data++) return false;
  }
  return true;
}
bool str_contains(strview_t a, strview_t b) {
  if(b.len > a.len) return false;
  if(b.len == 0) return true;
  if(!b.data || !a.data) return false;

  usize_t i = 0;
  while(i <= a.len - b.len) {
    usize_t j = 0;
    while(j < b.len && a.data[i + j] == b.data[j]) { j++; }
    if(j == b.len) return true;
    i++;
  }
  return false;
}

void wstr_map(wstr_t s, u32_map_fn f) {
  if(!s.data || !f) return;
  while(s.len--) {
    *s.data = f(*s.data);
    s.data++;
  }
}
void wstr_lower(wstr_t s) {
  wstr_map(s, u32_lower);
}
bool wstr_equals(wstrview_t a, wstrview_t b) {
  if(a.len != b.len) return false;
  if(!b.data || !a.data) return false;
  while(b.len--) {
    if(*b.data++ != *a.data++) return false;
  }
  return true;
}
bool wstr_starts_with(wstrview_t a, wstrview_t b) {
  if(b.len > a.len) return false;
  if(!b.data || !a.data) return false;
  while(b.len--) {
    if(*b.data++ != *a.data++) return false;
  }
  return true;
}
bool wstr_ends_with(wstrview_t a, wstrview_t b) {
  if(b.len > a.len) return false;
  if(!b.data || !a.data) return false;
  a.data += (a.len - b.len);
  while(b.len--) {
    if(*b.data++ != *a.data++) return false;
  }
  return true;
}
bool wstr_contains(wstrview_t a, wstrview_t b) {
  if(b.len > a.len) return false;
  if(b.len == 0) return true;
  if(!b.data || !a.data) return false;

  usize_t i = 0;
  while(i <= a.len - b.len) {
    usize_t j = 0;
    while(j < b.len && a.data[i + j] == b.data[j]) { j++; }
    if(j == b.len) return true;
    i++;
  }
  return false;
}
