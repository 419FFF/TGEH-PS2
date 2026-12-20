#include "common.h"

typedef struct 
{
  f32 p0;
  f32 p4;
  f32 p8;
  f32 pC;
  char pad[0x10];
  f32 a;
  f32 b;
  f32 c;
  f32 d;
  char pad2[4];
} S_164;
extern S_164 D_00301C40[];
extern u32 D_00302050[];
extern f32 D_0031BDAC[];
extern f32 D_003018E0[];
extern f32 D_003018E4[];
extern s32 D_00301C30[];
extern s32 D_00301C34[];
extern s32 D_003018D0[];
extern s32 D_003018D4[];
extern s32 D_00327A88[];
extern f32 D_002D9D58[];
extern f32 D_002D9D5C[];
extern f32 D_002D9D60[];
extern f32 D_002D9D64[];
extern f32 D_002D9D68[];
extern void func_00123AB8(s32);
extern void func_001D5BD8();
extern void func_00275280(s32, void *);
extern f32 func_0028B798(f32 *, f32, f32);
extern f32 func_002BD5C0(f32);
void func_00164168(f32 x, f32 y, f32 z);
void func_001641C0(void);
s32 func_00164238(void)
{
  if ((D_003018D0[0] == 6) || (D_003018D4[0] == 6))
  {
    if (D_00302050[0] >= 2)
    {
      return 1;
    }
    if (D_0031BDAC[0] <= (D_00301C40[0].p8 + D_00301C40[0].pC))
    {
      return 1;
      return 0;
    }
  }
  return 0;
}

void func_001642B8(void);
