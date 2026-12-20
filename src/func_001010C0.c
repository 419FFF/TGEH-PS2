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
f32 func_001010C0(s32 arg0)
{
  s8 *new_var3;
  void *temp_3;
  float new_var;
  s8 *new_var2;
  temp_3 = arg0 + 0x150;
  new_var2 = (s8 *) temp_3;
  new_var3 = ((s8 *) (arg0 + ((*((s32 *) (new_var2 + 0x28))) * 4))) + 0x17C;
  new_var = (*((f32 *) (((s8 *) temp_3) + 0x1C))) * (*((f32 *) new_var3));
  return new_var;
}
