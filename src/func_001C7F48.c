#include "common.h"

extern u8 D_002ED0A8[];
extern f32 *func_001C8248();
extern f32 *func_001C6518();
extern void func_00196580();
void *func_001C6958(void *a, void *b);
extern volatile unsigned char func_002C5558(s32, s8 *, s32);
extern void func_002C5BD4(s32, s8 *);
void func_001C7F48(s8 *arg0, s8 *arg1, s8 *arg2)
{
  s32 i = 0;
  s32 last = 0;
  s8 *p = arg0;
  if (*p)
  {
    do
    {
      s8 c = *(p++);
      if ((c ^ 0x2e) == 0)
      {
        last = i;
      }
      i++;
    }
    while (*p);
  }
  if (arg1)
  {
    func_002C5558((s32) arg1, arg0, last);
    arg1[last] = 0;
  }
  if (arg2)
  {
    if (last == 0)
    {
      func_002C5BD4((s32) arg2, arg0);
    }
    else
    {
      func_002C5BD4((s32) arg2, (arg0 + last) + 1);
    }
  }
}

extern void *func_001C8008(void *);
extern s32 func_0027C4A0(s32, void *);
s32 func_001C85C8(void *arg0, void *arg1);
s32 func_001C8678(void *arg0, void *arg1);
