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
M2C_UNK func_0026C3F8(void *, u32);
void func_0026C450(void *arg0)
{
  u32 var_5;
  if (arg0 != NULL)
  {
    var_5 = 0;
    if ((*((u32 *) (((s8 *) arg0) + 0x14))) != 0)
    {
      var_5 = 0;
      do
      {
        func_0026C3F8(arg0, var_5);
        var_5 += 1;
        var_5 = var_5;
      }
      while (var_5 < ((u32) (*((u32 *) (((s8 *) arg0) + 0x14)))));
    }
  }
}
