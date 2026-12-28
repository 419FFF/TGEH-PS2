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
s32 GetThreadId();
M2C_UNK func_002D0DA0(M2C_UNK *, s32);
M2C_UNK func_002D0E38(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *);
M2C_UNK func_002D1130(M2C_UNK *);
extern M2C_UNK D_0034CE30;
extern M2C_UNK D_0034CE48;
extern M2C_UNK D_0034CF00;
extern M2C_UNK func_002B0220;
void func_002B00D8(void)
{
  s32 new_var;
  new_var = GetThreadId();
  func_002D0DA0(&D_0034CE30, new_var);
  func_002D0E38(&D_0034CE48, 0x12344321, &func_002B0220, &D_0034CF00, 0, 0, &D_0034CE30);
  func_002D1130(&D_0034CE30);
}
