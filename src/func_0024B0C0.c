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
void func_0024B0C0(void *arg0, s32 arg1, s32 arg2)
{
  u16 temp_2;
  ;
  if (arg2 != 0)
  {
    *((u16 *) (((s8 *) arg0) + 0xB6)) = (u16) ((*((u16 *) (((s8 *) arg0) + 0xB6))) | arg1);
    return;
  }
  *((u16 *) (((s8 *) arg0) + 0xB6)) = (u16) ((*((u16 *) (((s8 *) arg0) + 0xB6))) & (~arg1));
}
