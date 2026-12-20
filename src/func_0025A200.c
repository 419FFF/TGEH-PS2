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
M2C_UNK func_00262880(s32);
void func_0025A200(void *arg0)
{
  u16 new_var;
  void *new_var3;
  func_00262880(*((s32 *) (arg0 + 0x1C)));
  new_var = (u16) ((*((u16 *) (arg0 = ((s8 *) (new_var3 = arg0)) + 2))) & 0xFFFE);
  *((u16 *) (((s8 *) new_var3) + 2)) = new_var;
}
