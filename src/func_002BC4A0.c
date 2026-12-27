#include "common.h"

typedef struct
{
  s32 cmd;
  s32 arg0;
  s32 arg1;
  u8 data[8];
  s32 result;
  u8 pad[0x68];
} S_D_00350880;
extern S_D_00350880 D_00350880;
extern s32 D_00350640[];
s32 func_002D0B70(void *, s32, s32, void *, s32, void *, s32, void *, void *);
void func_002BC008(s32, s32, s32);
s32 func_002BC4A0(s32 a, s32 b, u8 *src)
{
  s32 i;
  S_D_00350880 *p = &D_00350880;
  p->cmd = 8;
  p->arg0 = a;
  p->arg1 = b;
  for (i = 0; i < 6; i++)
  {
    p->data[i] = src[i];
  }

  if (func_002D0B70(D_00350640, 1, 0, p, 0x80, p, 0x80, 0, 0) < 0)
  {
    return 0;
  }
  if (p->result == 1)
  {
    func_002BC008(a, b, 2);
  }
  return p->result;
}
