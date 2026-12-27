#include "common.h"

extern char D_0032F8E0[];
extern s32 D_0032F980[];
extern char *D_00332534;
void func_00212D18(void *, s32, s32);
f32 func_001CE968(s32);
void func_00212E00(void *, s32);
void func_0028DF00(void *, f32, f32, f32);
void func_0028DE50(void *, f32);
inline char *inline_fn(char *arg0)
{
  return arg0 + 0xB4;
}

void func_00212A60(s32 arg0, s32 arg1)
{
  char *p = D_0032F8E0;
  f32 t;
  u32 n;
  func_00212D18(p, arg0, 1);
 do { p -= 0xB0; t = func_001CE968((*((s32 *) inline_fn(p))) + 0x64); } while (0);
  n = *((u32 *) ((*((char **) (p + 0x140))) + 4));
  if (((f32) n) <= t)
  {
    D_0032F980[0] = arg1;
  }
}

s32 func_0021B120(char *p);
f32 func_0021B1C8(f32 a, f32 b);
void func_0021B410(void);
