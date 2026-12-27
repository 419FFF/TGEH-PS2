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
void func_00274058(s32);
extern s32 D_003388D4;
extern M2C_UNK D_003388D8;
extern M2C_UNK D_003388F0;
void func_0023B6F8(void)
{
  *((s32 *) (((s8 *) (&D_003388F0)) + 0)) = (*((s32 *) (((s8 *) (&D_003388F0)) + 4)) = 0);
  *((s32 *) (((s8 *) (&D_003388F0)) + 8)) = 0;
  func_00274058(*((s32 *) (((s8 *) (&D_003388D8)) + 0)));
  func_00274058(*((s32 *) (((s8 *) (&D_003388D8)) + 4)));
  func_00274058(D_003388D4);
}
