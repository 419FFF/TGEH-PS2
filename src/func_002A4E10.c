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
s32 func_0026DD50(s32, M2C_UNK, M2C_UNK);
M2C_UNK func_0026E310(s32);
void func_002A4E10(void *arg0, s32 arg1)
{
  s32 temp_2;
  func_0026E310(*((s32 *) (((s8 *) arg0) + 0)));
  do
  {
    temp_2 = func_0026DD50(arg1, 0x80, 1);
    do
    {
      *((s32 *) (((s8 *) arg0) + 0x10)) = arg1;
      *((s32 *) (((s8 *) arg0) + 4)) = temp_2;
    }
    while (0);
    *((s32 *) (((s8 *) arg0) + 8)) = 0;
    *((s32 *) (((s8 *) arg0) + 0xC)) = temp_2;
    *((s32 *) (((s8 *) arg0) + 0)) = temp_2;
  }
  while (0);
  *((s32 *) (((s8 *) arg0) + 0x14)) = 0;
}
