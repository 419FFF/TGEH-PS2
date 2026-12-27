#include "common.h"

#define PLAYER ((P_1A9268 *)D_0031BEB4.unk0)
typedef struct 
{
  u8 pad0[0x98];
  s32 unk98;
  u8 pad9C[0x74];
  s32 *unk110;
} P_1A9268;
extern f32 D_002DA3CC[];
extern f32 D_0031BDAC[];
s32 func_00125308(P_1A9268 *, s32 *);
s32 func_00259C20(s32, const char *);
void func_00259CD8(s32, s32, f32 *);
void func_0025E7B0(s32, f32);
void func_00260138(s32);
void func_002750E0(s32, f32 *);
void func_001A9268(s32 arg0, s32 arg1)
{
  f32 mat[16];
  s32 *p;
  if ((D_002DA3CC[0] + 3.5f) <= D_0031BDAC[0])
  {
 do { func_00260138(arg0); D_002DA3CC[0] = D_0031BDAC[0]; } while (0);
  }
  func_00259CD8(PLAYER->unk98, func_00259C20(PLAYER->unk98, "head"), mat);
  p = PLAYER->unk110;
  switch (*p)
  {
    case 3:

    case 0x15:

    case 0x58:
      if (func_00125308(PLAYER, p) == 0)
    {
      func_0025E7B0(arg0 + 0x54, 16.0f);
      mat[14] += 20.0f;
    }
    else
    {
 do { func_0025E7B0(arg0 + 0x54, 0.0f); } while (0);
    }
      break;

    case 0xF:
      func_0025E7B0(arg0 + 0x54, 16.0f);
      mat[12] -= 8.0f;
      mat[13] += 15.0f;
      mat[14] -= 10.0f;
      break;

    default:
      func_0025E7B0(arg0 + 0x54, 0.0f);
      break;

  }

  func_002750E0(arg1, mat);
}
