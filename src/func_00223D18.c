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
M2C_UNK func_002756A8(void *, s32);
void func_00223D18(void *arg0, s32 arg1)
{
  void *var_16;
  var_16 = *((void **) (((s8 *) arg0) + 0x28));
  if (var_16 != NULL)
  {
    do
    {
      func_00223D18(*((void **) (((s8 *) var_16) + 0)), arg1);
      var_16 = *((void **) (((s8 *) var_16) + 0xC));
    }
    while (var_16 != NULL);
 do { } while (0);
  }
  func_002756A8(arg0, arg1);
}
