#include "common.h"

void func_00274ED8(s32, void *, s32);
void func_00275280(s32, void *);
f32 func_0028C0A0(f32 *);
void func_0028D5A8(f32 *, void *);
void func_0028DDA0(void *, f32);
f32 func_002BD5C0(f32);
inline static void set4_12E210(f32 *v, f32 x, f32 y, f32 z, f32 w)
{
  v[0] = x;
  v[1] = y;
  v[2] = z;
  v[3] = w;
}

inline static void copy4_12E210(f32 *d, f32 *s)
{
  d[0] = s[0];
  d[1] = s[1];
  d[2] = s[2];
  d[3] = s[3];
}

inline static void copy16_12E210(f32 *d, f32 *s)
{
  d[0] = s[0];
  d[1] = s[1];
  d[2] = s[2];
  d[3] = s[3];
  d[4] = s[4];
  d[5] = s[5];
  d[6] = s[6];
  d[7] = s[7];
  d[8] = s[8];
  d[9] = s[9];
  d[10] = s[10];
  d[11] = s[11];
  d[12] = s[12];
  d[13] = s[13];
  d[14] = s[14];
  d[15] = s[15];
}

void func_0012E210(char *obj, char *out, char *query)
{
  f32 mtx[16] __attribute__((aligned(16)));
  f32 fwd[4];
  f32 normal[4];
  f32 side;
  func_00275280(*((s32 *) (obj + 0x2C)), mtx);
  set4_12E210(fwd, 0.0f, 0.0f, 1.0f, 1.0f);
  func_0028D5A8(fwd, mtx);
  copy4_12E210(normal, (f32 *) (query + 0x9C));
  func_0028C0A0(fwd);
  func_0028C0A0(normal);
  side = func_002BD5C0((fwd[0] * normal[2]) - (normal[0] * fwd[2]));
  {
    if (side != 0.0f)
    {
      if (side > 0.0f)
      {
        func_0028DDA0(mtx, -0.05f);
      }
      else
      {
        func_0028DDA0(mtx, 0.05f);
      }
    }
    func_00274ED8(*((s32 *) (obj + 0x2C)), mtx, 0);
    copy16_12E210((f32 *) (out + 0x10), mtx);
  }
}
