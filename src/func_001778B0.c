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
extern f32 D_002DA270;
extern f32 D_0030CF9C;
extern f32 D_0030CFA0;
extern f32 D_0030CFA4;
void func_001778B0(f32 fparg0)
{
  f32 temp_f0;
  f32 temp_f12;
  temp_f12 = fparg0 * (1.0f / D_002DA270);
  temp_f0 = D_0030CFA0 + temp_f12;
  D_0030CFA4 = temp_f12;
  D_0030CF9C = (D_0030CFA0 = temp_f0);
}
