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
M2C_UNK func_00142F30(s32);
void func_0013E7A0(void *arg0, void *arg1)
{
  void *temp_2;
  void *temp_3;
  temp_2 = *((void **) (((s8 *) arg0) + 0x110));
  temp_3 = *((void **) (((s8 *) arg1) + 0x110));
  *((s32 *) (((s8 *) temp_2) + 0x720)) = 0;
  *((s32 *) (((s8 *) temp_2) + 0x26C)) = 0;
 do { *((s32 *) (((s8 *) temp_2) + 0x724)) = 0; *((s32 *) (((s8 *) temp_3) + 0x268)) = 0; } while (0);
  func_00142F30(*((s32 *) (((s8 *) temp_3) + 0x6C)));
}
