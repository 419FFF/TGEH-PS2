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
M2C_UNK func_001CE2F0(s32, s32);
M2C_UNK func_001E7F90(s32);
M2C_UNK func_001E7FB0(s32);
M2C_UNK func_001E7FD0(s32);
M2C_UNK func_0024AEE8(s32);
M2C_UNK func_00272B08(s32);
extern s32 D_002DADB4;
void func_001E7FF0(s32 arg0)
{
  s32 temp_4;
  s32 new_var;
  temp_4 = D_0031BEB4.unk0;
  new_var = temp_4;
  D_002DADB4 = arg0;
  temp_4 = *((s32 *) (((s8 *) new_var) + 0x84));
  if (temp_4 != 0)
  {
    func_001CE2F0(temp_4, arg0);
  }
  func_00272B08(arg0);
  func_0024AEE8(arg0);
  func_001E7F90(arg0);
  func_001E7FB0(arg0);
  func_001E7FD0(arg0);
}
