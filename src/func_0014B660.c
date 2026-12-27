#include "common.h"

extern void func_00275300(void *, s32 *);
extern void func_0028D7F8(f32 *, s32);
extern void func_0028BBF8(f32 *, f32 *, f32 *);
extern f32 func_0028C0A0(f32 *);
extern f32 func_00143E10(f32, f32);
extern f32 func_00101730(f32, f32);
static inline void cp14B(f32 *d, f32 *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }
f32 func_0014B660(char *a, char *b)
{
  f32 p[4], q[4], v[4];
  s32 m;
  f32 ang, d;
  func_00275300(*(void **)((char *)D_0031BEB4.unk0 + 0x2C), &m);
  cp14B(p, (f32 *)((char *)D_0031BEB4.unk0 + 0xE8));
  cp14B(q, (f32 *)(a + 0xE8));
  func_0028D7F8(p, m);
  func_0028D7F8(q, (s32)(b + 0x280));
  func_0028BBF8(v, p, q);
  v[1] = 0.0f;
  func_0028C0A0(v);
  ang = func_00143E10(v[0], v[2]);
  d = func_00101730(ang, *(f32 *)(b + 0x324));
  if (d > 0.0f) {
    d -= 0.05f;
    if (d > 0.0f) {
      *(f32 *)(b + 0x324) -= 0.05f;
    } else {
      *(f32 *)(b + 0x324) = ang;
      d = 0.0f;
    }
  } else {
    d += 0.05f;
    if (d < 0.0f) {
      *(f32 *)(b + 0x324) += 0.05f;
    } else {
      *(f32 *)(b + 0x324) = ang;
      d = 0.0f;
    }
  }
  return d;
}
