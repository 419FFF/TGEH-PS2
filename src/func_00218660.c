#include "common.h"

extern char *D_003324D0[];
extern f32 D_0031BDAC[];
extern char D_002F4238[];
s32 func_001E8708();
s32 func_001E8778();
void *func_00216CA0();
void func_00217B78(void *);
void func_00218A08(s8 *, s32);
s32 func_0024DC88(s32, ...);
void func_0024D2C0(s32, s32);
void func_00218770(void);
void func_002186D8(s32 arg0);
void func_00218660(s8 *arg0)
{
  s32 *r = func_00216CA0();
  if (r != 0)
  {
 do { func_00218A08(arg0, 0); } while (0);
    r[2] = 0;
  }
  func_0024D2C0(func_0024DC88(*((s32 *) (D_003324D0[0] + 0xF0B8)), D_002F4238), 0);
}

void func_00218A08(s8 *a, s32 b);
