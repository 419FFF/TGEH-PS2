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
void func_00278CD8(void *arg0)
{
  f32 temp_f1;
  f32 temp_f1_2;
  f32 temp_f2;
  void *temp_2;
  temp_2 = *((void **) (((s8 *) arg0) + 0x54));
  temp_f1 = *((f32 *) (((s8 *) arg0) + 0x64));
  temp_f2 = *((f32 *) (((s8 *) temp_2) + 4));
  if (temp_f2 < temp_f1)
  {
    temp_f1_2 = (temp_f1 - temp_f2) / ((*((f32 *) (((s8 *) temp_2) + 8))) - temp_f2);
    *((f32 *) (((s8 *) arg0) + 0x68)) = temp_f1_2;
    if (temp_f1_2 > 1.0f)
    {
      *((f32 *) (((s8 *) arg0) + 0x68)) = 1.0f;
 do { } while (0);
    }
    *((f32 *) (((s8 *) arg0) + 0x68)) = (f32) (1.0f - (*((f32 *) (((s8 *) arg0) + 0x68))));
    do
    {
      return;
    }
    while (0);
  }
  *((f32 *) (((s8 *) arg0) + 0x68)) = 1.0f;
}
