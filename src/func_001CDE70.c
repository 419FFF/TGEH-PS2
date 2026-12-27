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
M2C_UNK func_001CE528(s32);
M2C_UNK func_0025A1C8(s32);
void func_001CDE70(void *arg0)
{
  s32 temp_4;
  void *var_16;
  void **new_var;
  new_var = &(*((void **) (((s8 *) arg0) + 0)));
  var_16 = *new_var;
  if (var_16 != NULL)
  {
    do
    {
      func_001CE528(*((s32 *) (((s8 *) var_16) + 8)));
      var_16 = *((void **) (((s8 *) var_16) + 0));
    }
    while (var_16 != NULL);
  }
  temp_4 = *((s32 *) (((s8 *) arg0) + 0x34));
  if (temp_4 != 0)
  {
 do { func_0025A1C8(temp_4); } while (0);
  }
}
