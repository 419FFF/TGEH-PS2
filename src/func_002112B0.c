#include "common.h"

inline char *inline_fn(char *arg0)
{
  return arg0 + 0xE8;
}

s32 func_002112B0(char *o, s32 a, s32 b)
{
  f32 *var_2;
  f32 var_f1;
  char *t3;
  s32 *t7;
  s32 *t32;
  s32 t5;
  s32 t6;
  t3 = o + 0xE4;
  *((s32 *) (o + 0xE0)) = 1;
  t5 = a;
  t5 = t5 << 3;
  t7 = (s32 *) (t3 + t5);
  if ((*t7) != 0)
  {
    var_2 = (f32 *) (inline_fn(o) + t5);
    var_f1 = *var_2;
    if (var_f1 > 0.0f)
    {
      do
      {
        goto blk;
      }
      while (0);
    }
    *t7 = 0;
    return 1;
  }
  t6 = b << 3;
  t32 = (s32 *) (t3 + t6);
  if ((*t32) != 0)
  {
    var_2 = (f32 *) (inline_fn(o) + t6);
    var_f1 = *var_2;
    if (var_f1 > 0.0f)
    {
      goto blk;
    }
    if (o || t5)
    {
      *t32 = 0;
      return 1;
    }
    else
    {
      *t32 = 0;
      return 1;
    }
    blk:
    *var_2 = var_f1 - 1.0f;

  }
  return 0;
}
