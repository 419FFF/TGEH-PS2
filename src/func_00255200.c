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
void func_00255180();
extern f32 D_002D9C6C;
extern f32 D_0031BDAC;
extern f32 D_00339248;
extern f32 D_0033924C;
void func_00255200(f32 fparg0)
{
  f32 new_var2;
  f32 new_var3;
  float new_var;
  func_00255180();
  new_var = (double) 1.0f;
  new_var3 = fparg0;
  new_var2 = new_var3;
  D_00339248 = -new_var;
  D_0033924C = new_var2;
  D_002D9C6C = D_0031BDAC;
}
