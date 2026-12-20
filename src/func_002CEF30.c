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
void func_002CEF30(void *arg0)
{
  void **new_var;
  void *temp_4;
  new_var = (void **) (((s8 *) arg0) + 0xC);
  *((s32 *) (((s8 *) arg0) + 4)) = (s32) ((*((s32 *) (((s8 *) arg0) + 4))) + 1);
  temp_4 = (*new_var) + 1;
  *new_var = temp_4;
  if (temp_4 == (arg0 + ((*((s32 *) (((s8 *) arg0) + 0))) + 0x10)))
  {
    *new_var = (void *) (arg0 + 0x10);
  }
}
