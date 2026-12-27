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
s32 func_0029BF40(u32 arg0)
{
  s32 var_2;
  u32 var_4;
  int new_var;
  var_4 = arg0;
  new_var = 1;
  var_2 = var_4 ^ new_var;
  if (!(var_4 & 1))
  {
    do
    {
      var_4 = var_4 >> 1;
    }
    while (!(var_4 & 1));
    ;
  }
  return (var_4 ^ 1) == 0;
}
