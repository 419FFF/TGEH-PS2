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
M2C_UNK func_00253FE8();
void func_00252960(void *arg0)
{
  f32 *temp_2;
  temp_2 = *((f32 **) (((s8 *) arg0) + 0x14));
  if ((temp_2 != NULL) && ((*temp_2) <= 0.0f))
  {
    func_00253FE8((s32)arg0, 0);
 do { *((s16 *) (((s8 *) arg0) + 0)) = 0; } while (0);
  }
}
