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
void func_0018F390(void *arg0)
{
  s32 temp_4;
  s32 temp_4_2;
  temp_4 = *((s32 *) (((s8 *) arg0) + 0x18));
  if (temp_4 != 0)
  {
    func_0026E310(temp_4);
    temp_4_2 = *((s32 *) (((s8 *) arg0) + 0x1C));
    if (temp_4_2 != 0)
    {
      func_0026E310(temp_4_2);
    }
    *((s32 *) (((s8 *) arg0) + 0x18)) = 0;
    *((f32 *) (((s8 *) arg0) + 0x10)) = 1000000.0f;
    *((s32 *) (((s8 *) arg0) + 0x1C)) = 0;
 do { *((s16 *) (((s8 *) arg0) + 0x16)) = 0; } while (0);
    *((s16 *) (((s8 *) arg0) + 0x14)) = 0;
    *((f32 *) (((s8 *) arg0) + 0xC)) = 1000000.0f;
  }
}
