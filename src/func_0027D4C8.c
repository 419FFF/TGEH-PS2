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
void func_0027D4C8(void *arg0, u32 arg1, s32 arg2)
{
  s8 *new_var;
  new_var = ((s8 *) (arg0 + (arg1 * 4))) + 8;
  *((s32 *) new_var) = arg2;
  if (arg1 >= ((u32) (*((u32 *) (((s8 *) arg0) + 4)))))
  {
    *((u32 *) (((s8 *) arg0) + 4)) = (u32) (arg1 + 1);
  }
}
