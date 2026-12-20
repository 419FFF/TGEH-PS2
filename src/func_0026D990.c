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
void *func_002ABAE8();
void func_0026D990(s32 arg0)
{
  int new_var;
  s32 temp_3;
  void *temp_2;
  temp_2 = func_002ABAE8();
  temp_3 = (*((s32 *) (((s8 *) temp_2) + 0x84))) + 1;
  *((s32 *) (((s8 *) temp_2) + 0x84)) = temp_3;
  new_var = temp_3 * 4;
  *((s32 *) (((s8 *) (temp_2 + new_var)) + 0x88)) = arg0;
}
