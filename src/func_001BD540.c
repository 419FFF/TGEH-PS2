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
s32 func_0027C4A0(s32);
void *func_001BD540(void *arg0, s32 arg1)
{
  u16 var_2_2;
  void *var_16;
  void *var_2;
  if (((*((u16 *) (((s8 *) arg0) + 0x20))) & 8) && (func_0027C4A0(*((s32 *) (((s8 *) arg0) + 0x38))) == 0))
  {
    return arg0;
  }
  var_16 = *((void **) (((s8 *) arg0) + 0x28));
  var_2 = NULL;
  if (var_16 != NULL)
  {
 do { } while (0);
    var_2_2 = *((u16 *) (((s8 *) var_16) + 6));
    loop_5:
    if ((var_2_2 & 1) || ((var_2 = func_001BD540(*((void **) (((s8 *) var_16) + 0)), arg1), var_2 == NULL)))
    {
      var_16 = *((void **) (((s8 *) var_16) + 0xC));
      if (var_16 != NULL)
      {
        var_2_2 = *((u16 *) (((s8 *) var_16) + 6));
        goto loop_5;
      }
      var_2 = NULL;
    }

  }
  return var_2;
}
