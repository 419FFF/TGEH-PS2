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
extern f32 D_0030CCB8;
extern f32 D_0030CCBC;
extern s32 D_0030CCC0;
extern s32 D_0030CCC4;
void func_00174F98(void)
{
  float new_var2;
  float new_var;
  new_var2 = -1.0f;
  new_var = new_var2;
  new_var = new_var;
  D_0030CCBC = new_var;
  D_0030CCB8 = new_var;
  D_0030CCC0 = 0;
  D_0030CCC4 = 0;
}
