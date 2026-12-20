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
void *func_0026DD50(s32, M2C_UNK, M2C_UNK);
M2C_UNK func_002A4C08(void *);
void *func_002A4CE0(s32 arg0)
{
  void *temp_17;
  void *temp_2;
  temp_17 = func_0026DD50(0x4C0, 0x40, 1);
  if (1)
  {
    temp_2 = func_0026DD50(arg0, 0x80, 1);
    *((void **) (((s8 *) temp_17) + 0)) = temp_2;
    *((s32 *) (((s8 *) temp_17) + 0x10)) = arg0;
    *((s32 *) (((s8 *) temp_17) + 0x14)) = 0;
    *((s32 *) (((s8 *) temp_17) + 8)) = 0;
  }
  *((void **) (((s8 *) temp_17) + 4)) = (*((void **) (((s8 *) temp_17) + 0xC)) = temp_2);
  func_002A4C08(temp_17);
  return temp_17;
}
