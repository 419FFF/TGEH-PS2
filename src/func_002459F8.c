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
void func_001D3498(M2C_UNK, s32);
s32 fptoui(f32);
s32 func_002459F8(s32 arg0, void *arg1)
{
  M2C_UNK var_16;
  var_16 = 1;
  if ((*(*((f32 **) (((s8 *) arg1) + 4)))) == 0.0f)
  {
    var_16 = 0;
  }
  func_001D3498(var_16, fptoui(*(*((f32 **) (((s8 *) arg1) + 0xC)))));
  return 1;
}
