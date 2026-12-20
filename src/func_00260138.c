#include "common.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
inline s32 *inline_fn(void *arg0, int arg1)
{
  return (s32 *) (((s8 *) arg0) + arg1);
}

void func_00260138(void *arg0)
{
  s32 *new_var;
  new_var = inline_fn(arg0, 0x4C);
  *new_var = 2;
  *inline_fn(arg0, 0x54) = 0;
  *((s32 *) (arg0 + 0x178)) = 0;
}
