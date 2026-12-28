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
s32 func_002ABD58(s32);
extern s32 D_002DCEF0;
extern M2C_UNK D_00342B58;
extern s32 D_00342CE8;
extern s32 D_00342CEC;
inline M2C_UNK inline_fn(int arg0, int arg1, M2C_UNK *arg2)
{
  return *((arg0 * arg1) + arg2);
}

void func_00276D28(s32 arg0)
{
  s32 temp_4;
  s32 temp_6;
  s32 temp_7;
  M2C_UNK *new_var;
  void *temp_4_2;
  void *temp_5;
  if ((arg0 != 0) && (D_002DCEF0 != 0))
  {
    if (D_00342CEC == 0)
    {
      temp_7 = func_002ABD58(D_002DCEF0);
      temp_6 = D_00342CE8;
      temp_4 = temp_6 - 1;
      D_00342CE8 = temp_4;
      temp_5 = inline_fn(temp_4, 0x1, &D_00342B58);
      new_var = &D_00342B58;
      *((s32 *) (((s8 *) temp_5) + 0x4C)) = (s32) ((*((s32 *) (((s8 *) temp_5) + 0x4C))) + temp_7);
      if (temp_4 != 0)
      {
        temp_4_2 = inline_fn(temp_6 - 2, 0x1, new_var);
        *((s32 *) (((s8 *) temp_4_2) + 0x4C)) = (s32) ((*((s32 *) (((s8 *) temp_4_2) + 0x4C))) - temp_7);
      }
    }
  }
}
