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
s32 func_002D4748(M2C_UNK *, M2C_UNK *, M2C_UNK);
extern M2C_UNK D_002E284C;
extern M2C_UNK *D_002E2914;
extern M2C_UNK D_00354DA8;
s32 func_002D1980(void)
{
  s32 var_18;
  M2C_UNK *new_var;
  new_var = &D_002E284C;
  var_18 = 0;
  if ((func_002D4748(&D_00354DA8, new_var, 4) != 0) && (func_002D4748(&D_00354DA8, D_002E2914, 4) != 0))
  {
    var_18 = func_002D4748(&D_002E284C, D_002E2914, 4) != 0;
  }
  return var_18;
}
