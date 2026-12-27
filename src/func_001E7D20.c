#include "common.h"

extern s32 D_002DAD78[];
extern s32 D_002DAD7C[];
extern s32 D_002DAD94[];
extern s32 D_002DAD98[];
extern s32 D_002DAD9C[];
extern s32 D_002DADAC[];
extern f32 D_002DADA0[];
extern f32 D_002DADA4[];
extern f32 D_002DADA8[];
void func_001D3080(s32);
void func_001E6DB0(s32, s32);
volatile char func_001E7CF8(s32);
s32 func_001E8CB0(s32);
void func_001E9040(void);
void func_001E7D20(s32 a, s32 b)
{
  D_002DAD94[0] = 0;
  D_002DAD98[0] = 0;
  D_002DAD9C[0] = 0;
  D_002DADA0[0] = 3.0f;
  D_002DADA4[0] = 2.5f;
  D_002DADA8[0] = 2.0f;
  D_002DAD78[0] = a;
  D_002DAD7C[0] = b;
  D_002DADAC[0] = 0;
  func_001E6DB0(a, 1);
  func_001E7CF8(a);
  func_001E9040();
  if (((((((((((!func_001E8CB0(1)) && (!func_001E8CB0(3))) && (!func_001E8CB0(6))) && (!func_001E8CB0(10))) && (!func_001E8CB0(13))) && (!func_001E8CB0(8))) && (!func_001E8CB0(0x12))) && (!func_001E8CB0(0x14))) && (!func_001E8CB0(0x13))) && (!func_001E8CB0(0x15))) && (!func_001E8CB0(0x10)))
  {
    func_001D3080(1);
  }
}
