#include "common.h"

typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  f32 w;
} Vec4;
typedef struct 
{
  f32 m[4][4];
} Mtx;
typedef struct 
{
  s32 x0;
  s32 x4;
  s32 x8;
  s32 xC[3];
  s32 x18;
  s32 x1C[3];
  s32 x28;
  s32 x2C;
  s32 x30;
  s32 x34[4];
  s32 x44;
  s32 x48;
  s32 x4C;
  f32 x50;
} Desc;
typedef struct 
{
  u8 pad0[0x2A];
  u16 count;
} Tex;
extern f32 D_002DB018;
extern f32 D_002DB01C;
extern f32 D_002DB020;
extern s32 D_002DB024;
extern f32 D_00328E00[24];
extern f32 D_00328E60[24];
extern Tex *D_0032A0E4;
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;
extern f32 func_0028AFE8(f32);
extern f32 func_0028B230(f32);
extern void func_002C5700(void *, s32, s32);
extern s32 func_00262A00(Tex *, s32);
extern void func_002AAA48(Desc *);
extern void func_0028AE48(void);
extern void func_0028C990(Mtx *);
extern void func_002839D8(Mtx *);
extern void func_00297F38(s32, s32);
extern void func_0028DF00(Mtx *, f32, f32, f32);
extern void func_0028D5A8(Vec4 *, Mtx *);
extern void func_001F8720(Vec4 *, Vec4 *);
extern void func_00298840(void);
inline static u32 rotl3(u32 x)
{
  return (x << 3) | (x >> 29);
}

inline static u32 myrand(void)
{
  u32 v = rotl3(D_00346208[D_00346234] + D_00346208[D_00346238]);
  D_00346208[D_00346234] = v;
  if ((--D_00346234) >= 11)
    D_00346234 = 10;
  if ((--D_00346238) >= 11)
    D_00346238 = 10;
  return v;
}

inline static f32 frand(void)
{
  u32 mask = 0x7FFFFF;
  u32 i = myrand() & mask;
  i |= 0x3F800000;
  return (*((f32 *) (&i))) - 1.0f;
}

void func_001F9080(void)
{
  Desc desc;
  Mtx world;
  f32 new_var3;
  Mtx mat;
  int new_var2;
  Vec4 high[25];
  Vec4 low[25];
  int new_var;
  s32 pass;
  s32 i;
  f32 height;
  f32 radius;
  f32 depth;
  if (!D_002DB024)
  {
    f32 step = 0.261799388f;
    f32 angle = 0.0f;
    for (i = 0; i < 24; i++)
    {
      angle += step;
      D_00328E00[i] = func_0028AFE8(angle) * 170.0f;
      D_00328E60[i] = func_0028B230(angle) * 170.0f;
    }

    D_002DB024 = 1;
  }
  D_002DB018 += 0.1f;
  D_002DB01C += 0.2f;
  D_002DB020 += 0.01f;
  new_var = sizeof(desc);
  height = 40.0f;
  radius = 170.0f;
  func_002C5700(&desc, 0, new_var);
  depth = -40.0f;
  desc.x28 = 1;
  desc.x2C = 1;
  desc.x0 = 2;
  desc.x4 = 2;
  desc.x4C = 2;
  desc.x30 = 0;
  desc.x48 = 0;
  desc.x44 = 0;
  new_var2 = 1;
  desc.x50 = 0.0f;
  desc.x8 = func_00262A00(D_0032A0E4, 0);
  desc.x18 = 0;
  func_002AAA48(&desc);
  func_0028AE48();
  func_0028C990(&world);
  func_002839D8(&world);
  func_00297F38(4, 7);
  func_0028C990(&mat);
  new_var3 = D_002DB020;
  func_0028DF00(&mat, D_002DB018, D_002DB01C, new_var3);
  for (pass = 0; pass < 2; pass++)
  {
    if (pass == 1)
    {
      f32 t = mat.m[0][0];
      mat.m[0][0] = mat.m[0][2];
      mat.m[0][2] = t;
      t = mat.m[2][0];
      mat.m[2][0] = mat.m[2][2];
      mat.m[2][2] = t;
    }
    high[0].x = 0.0f;
    high[0].y = height;
    new_var = 1;
    high[0].z = radius;
    func_0028D5A8(&high[0], &mat);
    low[0].x = 0.0f;
    low[0].y = depth;
    low[0].z = radius;
    func_0028D5A8(&low[0], &mat);
    for (i = 0; i < 24; i++)
    {
      f32 r = frand() - 0.5f;
      f32 noise;
      r += r;
      noise = r * height;
      high[i + new_var].x = D_00328E00[i];
      high[i + 1].y = noise + height;
      high[i + 1].z = D_00328E60[i];
      func_0028D5A8(&high[((long long) i) + 1], &mat);
      low[i + 1].x = D_00328E00[i];
      low[i + 1].y = depth;
      low[i + 1].y = noise + low[i + 1].y;
      low[i + new_var2].z = D_00328E60[i];
      func_0028D5A8(&low[i + 1], &mat);
    }

    func_001F8720(high, low);
  }

  func_00298840();
  D_0032A0E4->count--;
}
