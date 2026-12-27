#include "common.h"

extern u32 D_002DAB2C[];
void func_0028BBF8(f32 *out, f32 *a, f32 *b);
f32 func_0028BF30(f32 *v);
void func_0028C1C8(f32 *out, f32 *v);
f32 func_0028BE78(f32 *a, f32 *b);
void func_00166EE0(f32 *self, f32 v);
inline static void copy3_167000(f32 *dst, f32 *src)
{
  dst[0] = src[0];
  dst[1] = src[1];
  dst[2] = src[2];
}

void func_00167000(f32 *self, f32 *pos)
{
  f32 d[4];
  f32 v[4];
  f32 n[4];
  f32 t;
  func_0028BBF8(d, pos, self + 1);
  copy3_167000(v, self + 5);
  t = (func_0028BF30(d) - self[11]) * self[12];
  func_0028C1C8(n, d);
  t *= func_0028BE78(n, v);
 do { func_00166EE0(self, t * (1.0f / ((f32) D_002DAB2C[0]))); } while (0);
}
