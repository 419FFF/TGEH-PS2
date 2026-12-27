#include "common.h"

/* identical to func_001C31F8 (matched), with its names changed by decompdecomp */
typedef struct 
{
  s32 unk0;
  s32 unk4;
  s32 unk8;
  s32 padC[3];
  s32 unk18;
  s32 pad1C[3];
  s32 unk28;
  s32 unk2C;
  s32 unk30;
  s32 pad34[4];
  s32 unk44;
  s32 unk48;
  s32 unk4C;
  s32 unk50;
} S_001C31F8;
unsigned short func_002C5700(void *, s32, s32);
void func_002AAA48(S_001C31F8 *);
void func_0027BC00(f32 *, f32 *, s32, f32, f32, f32, f32, f32);
void func_00283618(void);
void func_001E0BC8(s32 arg0)
{
  f32 uv[4];
  S_001C31F8 s;
  func_002C5700(&s, 0, 0x54);
  s.unk0 = 0;
  s.unk4 = 0;
  s.unk8 = 0;
  s.unk18 = 0;
  s.unk28 = 4;
  s.unk2C = 5;
  s.unk30 = 0;
  s.unk44 = 0;
  s.unk48 = 6;
  s.unk4C = 2;
  func_002AAA48(&s);
  uv[0] = 0.0f;
  uv[1] = 0.0f;
  uv[2] = 1.0f;
  uv[3] = 1.0f;
  func_0027BC00(&uv[0], &uv[2], arg0, uv[0], uv[0], 640.0f, 480.0f, 1.0f);
  func_00283618();
}
