#include "common.h"

typedef struct 
{
  s32 x;
  s32 y;
  s32 z;
} I3_197030;
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} V3_197030;
typedef struct 
{
  f32 x;
  f32 y;
} V2_197030;
typedef struct 
{
  s32 unk0;
  I3_197030 *unk4;
  s32 unk8;
  V3_197030 *unkC;
  s32 unk10;
  f32 *unk14;
  s32 unk18;
  V2_197030 *unk1C;
  s32 unk20;
  f32 *unk24;
} P_197030;
extern u32 D_00346208[];
extern s32 D_00346234;
extern s32 D_00346238;
extern P_197030 *func_0025E478(s32, s32, s32, s32, s32);
extern void func_0025E5D8(void *);
extern void func_0025E600(void *, f32);
extern void func_0025E608(void *, f32);
extern void func_0025E610(void *, f32, f32);
extern void func_0025E620(void *, f32, f32, f32, f32);
extern void func_0025E700(void *, f32, f32);
extern void func_0025E7B0(void *, f32);
extern f32 func_0028AFE8(f32);
extern f32 func_0028B230(f32);
inline static u32 rotl3(u32 v)
{
  return (v << 3) | (v >> 29);
}

inline static u32 random32(u32 *tab)
{
  s32 i = D_00346234;
  s32 j = D_00346238;
  u32 v;
  v = rotl3(tab[i] + tab[j]);
  tab[D_00346234--] = v;
  if (((u32) D_00346234) > 10)
  {
    D_00346234 = 10;
  }
  if (((u32) (--D_00346238)) > 10)
  {
    D_00346238 = 10;
  }
  return v;
}

inline static f32 bitsToFloat(u32 b)
{
  union 
  {
    u32 u;
    f32 f;
  } c;
  c.u = b;
  return c.f;
}

inline static f32 randomFloat(void)
{
  return bitsToFloat((random32(D_00346208) & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

void func_00197030(P_197030 **arg0, void *arg1)
{
  u32 i;
  f32 angle;
  f32 radius;
  f32 v;
  float new_var;
  *arg0 = func_0025E478(0x40, 0x14, 1, 0xA, 1);
  for (i = 0; i < 0x40; i++)
  {
    if (1)
    {
      (*arg0)->unk4[i].x = 0;
    }
    (*arg0)->unk4[i].y = 0;
    (*arg0)->unk4[i].z = 0;
  }

  for (i = 0; i < 20; i++)
  {
    u32 *tab = D_00346208;
    unsigned long long mask = 0x7FFFFF;
    u32 one = 0x3F800000;
    angle = (((f32) i) / 20.0f) * 6.28318f;
    new_var = bitsToFloat((random32(tab) & mask) | one) - 1.0f;
    radius = ((new_var * 0.8f) + 0.2f) * 2.0f;
    (*arg0)->unkC[i].x = func_0028AFE8(angle) * radius;
    (*arg0)->unkC[i].y = 1.0f;
    (*arg0)->unkC[i].z = func_0028B230(angle) * radius;
  }

  (*arg0)->unk14[0] = 174.0f / 255.0f;
  (*arg0)->unk14[1] = 145.0f / 255.0f;
  (*arg0)->unk14[2] = 111.0f / 255.0f;
  (*arg0)->unk14[3] = 0.4f;
  for (i = 0; i < 10; i++)
  {
    v = (randomFloat() * 10.0f) + 5.0f;
    (*arg0)->unk1C[i].x = ((*arg0)->unk1C[i].y = v);
  }

  (*arg0)->unk24[0] = 0.0f;
  (*arg0)->unk24[1] = 0.0f;
  (*arg0)->unk24[2] = 1.0f;
  (*arg0)->unk24[3] = 1.0f;
  func_0025E5D8(arg1);
  func_0025E608(arg1, 0.1f);
  func_0025E600(arg1, 0.0f);
  func_0025E610(arg1, 40.0f, 40.0f);
  func_0025E620(arg1, 0.0f, 0.0f, 0.0f, -0.4f);
  func_0025E700(arg1, 20.0f, 20.0f);
  func_0025E7B0(arg1, 10000.0f);
}
