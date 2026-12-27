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
s32 func_00275660(s32, s32, M2C_UNK);
M2C_UNK func_002756A8(s32, M2C_UNK);
s32 func_00242548(s32 arg0, void *arg1)
{
  s32 temp_4;
  temp_4 = func_00275660(*((s32 *) (((s8 *) (*((void **) (((s8 *) arg1) + 0)))) + 0x2C)), *(*((s32 **) (((s8 *) arg1) + 0xC))), 0);
  if ((*(*((f32 **) (((s8 *) arg1) + 0x14)))) == 0.0f)
  {
    func_002756A8(temp_4, 0);
 do { } while (0);
  }
  else
  {
    func_002756A8(temp_4, 1);
  }
  return 1;
}
