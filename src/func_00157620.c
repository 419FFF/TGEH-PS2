#include "common.h"

f32 func_0014CB78(void *);
f32 func_00101730(f32, f32);
void func_0028C990(f32 *);
void func_002C5700(void *, s32, s32);
void func_00259CD8(s32, s32, f32 *);
void func_0028D020(f32 *, f32 *);
void func_0016E2F8(f32 *, f32 *, s32);
void func_00274ED8(s32, f32 *, s32);
inline static void copy3_157(f32 *d, f32 *s)
{
  d[0] = s[0];
  d[1] = s[1];
  d[2] = s[2];
}

f32 func_00157620(u8 *a, u8 *p)
{
  f32 m[16];
  f32 dir[4];
  s32 *new_var;
  f32 rot[16];
  f32 ang;
  f32 d;
  ang = func_0014CB78(a);
  d = func_00101730(ang, *((f32 *) (p + 0x8C)));
  if (d > 0.0f)
  {
    f32 t = d - 0.15f;
    if (t > 0.0f)
    {
      d = t;
      *((f32 *) (p + 0x8C)) -= 0.15f;
    }
    else
    {
      *((f32 *) (p + 0x8C)) = ang;
      d = 0.0f;
    }
  }
  else
  {
    f32 t = d + 0.15f;
    if (t < 0.0f)
    {
      d = t;
      *((f32 *) (p + 0x8C)) += 0.15f;
    }
    else
    {
      *((f32 *) (p + 0x8C)) = ang;
      d = 0.0f;
    }
  }
  func_0028C990(m);
  copy3_157(&m[12], (f32 *) (p + 0x60));
  func_002C5700(dir, 0, sizeof(dir));
  dir[1] = 1.0f;
  dir[3] = *((f32 *) (p + 0x8C));
  func_00259CD8(*((s32 *) (a + 0x98)), *((s32 *) (p + 0x90)), rot);
  func_0028D020(rot, m);
  func_0016E2F8(m, dir, 0);
  new_var = (s32 *) (a + 0x2C);
  func_00274ED8(*new_var, m, 0);
  return d;
}
