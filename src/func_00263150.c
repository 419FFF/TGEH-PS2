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
f32 func_0028BE78(s32, s32);
void func_00263150(s32 arg0, s32 arg1, s32 arg2, f32 *arg3, f32 *arg4)
{
  f32 temp_f0;
  f32 var_f20;
  f32 var_f21;
  s32 var_16;
  s32 var_17;
  var_f20 = func_0028BE78(arg1, arg2);
  var_17 = 1;
  var_f21 = var_f20;
  if (arg0 != 1)
  {
    var_16 = arg1 + 0xC;
    do
    {
      temp_f0 = func_0028BE78(var_16, arg2);
      if (var_f21 < temp_f0)
      {
        var_f21 = temp_f0;
      }
      else
        if (temp_f0 < var_f20)
      {
        var_f20 = temp_f0;
      }
      var_17 += 1;
      var_16 += 0xC;
    }
    while (var_17 != arg0);
  }
  *arg3 = var_f20;
  *arg4 = var_f21;
}
