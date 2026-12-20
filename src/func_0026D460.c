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
void func_0026D460(void *arg0, void *arg1)
{
  s32 *new_var;
  *((void **) (((s8 *) arg1) + 0)) = (void *) (*((void **) (((s8 *) arg0) + 0xB4)));
  *((void **) (((s8 *) arg0) + 0xB4)) = arg1;
  *((s32 *) (((s8 *) arg1) + 0xC)) = (*((s32 *) (((s8 *) arg1) + 8)) = 0);
  if (arg1)
  {
  }
  new_var = (s32 *) (((s8 *) arg0) + 0xDC);
  *new_var = (s32) ((*new_var) + 1);
}
