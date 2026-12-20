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
M2C_UNK func_001C3310(void *);
M2C_UNK func_00274298(void *, s32);
M2C_UNK func_002756A8(void *, M2C_UNK);
void func_0010C650(void *arg0)
{
  s32 temp_17;
  s32 temp_17_2;
  s8 *new_var2;
  int new_var3;
  s32 temp_19;
  void **temp_16;
  s32 *new_var;
  void *temp_4;
  temp_17 = *((s32 *) (((s8 *) arg0) + 0x118));
  temp_19 = *((s32 *) (((s8 *) arg0) + 0x114));
  if (temp_17 != 0xFF)
  {
    temp_17_2 = temp_17 << 6;
    new_var3 = temp_19 + 0x30;
    temp_16 = new_var3 + temp_17_2;
    temp_4 = *temp_16;
    new_var = *((s32 **) (((s8 *) temp_4) + 0x2C));
    new_var2 = ((s8 *) arg0) + 0x124;
    func_00274298(temp_4, *new_var);
    func_002756A8(*temp_16, 1);
    *((s32 *) (((s8 *) (temp_19 + temp_17_2)) + 0x6C)) = 0;
    *((s32 *) (((s8 *) arg0) + 0x118)) = 0xFF;
    *((s16 *) (((s8 *) arg0) + 0x110)) = 3;
    *((s32 *) (((s8 *) arg0) + 0x2C)) = (s32) (*((s32 *) new_var2));
    func_001C3310(arg0 + 0x120);
  }
}
