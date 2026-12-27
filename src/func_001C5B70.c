#include "common.h"

extern f32 *func_001C8248();
extern f32 *func_001C6518();
extern void func_00196580();
extern char D_002ED0A8[];
void *func_001C6958(void *a, void *b);
extern s32 D_0031BFC0[];
f32 func_001C5B70(void)
{
  u32 x = (((u32) D_0031BFC0[0]) * ((unsigned long) 0x343fd)) + 0x269ec3;
  u32 new_var;
  D_0031BFC0[0] = x;
  new_var = x >> 16;
  return ((f32) (new_var & 0x7fff)) / 32767.0f;
}

s32 func_001C5B20(void);
