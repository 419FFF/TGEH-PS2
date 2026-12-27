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
s32 func_001C8008(M2C_UNK *);
f32 *func_001C8248(s32, M2C_UNK *, M2C_UNK);
extern M2C_UNK D_002EA3C0;
extern M2C_UNK D_002EA3C8;
extern s32 D_0030CCC8;
extern f32 D_0030CCCC;
extern f32 D_0030CCD0;
extern s32 D_0030CCD8;
void func_00175290(void)
{
  s32 temp_2;
  temp_2 = func_001C8008(&D_002EA3C0);
  D_0030CCC8 = temp_2;
  if (temp_2 != 0)
  {
    D_0030CCD8 = 0;
    D_0030CCD0 = 1.0f;
    D_0030CCCC = *func_001C8248(temp_2, &D_002EA3C8, 1);
  }
}
