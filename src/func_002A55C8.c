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
M2C_UNK func_0026E310(s32);
M2C_UNK func_002A5470(s32 *);
M2C_UNK func_002A5508(s32 *);
M2C_UNK func_002AB6C8(s32);
M2C_UNK func_002AB740(s32);
s32 *func_002B11C0(s32);
extern s32 D_00349740;
s32 *func_002A55C8(s32 arg0)
{
  s32 new_var;
  s32 *temp_2;
  func_002AB6C8(D_00349740);
  temp_2 = func_002B11C0(arg0);
  func_002A5470(temp_2);
  func_002A5508(temp_2);
  new_var = *temp_2;
  func_0026E310(new_var);
  new_var = D_00349740;
  *temp_2 = 0;
  func_002AB740(new_var);
  return temp_2;
}
