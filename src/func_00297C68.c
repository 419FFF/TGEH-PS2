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
void func_00297798(s32);
extern s32 D_002DD718;
extern s32 D_00343E60;
extern M2C_UNK D_00348C40;
void func_00297C68(void)
{
  D_00343E60 = 1;
  func_00297798(*((s32 *) (((s8 *) (&D_00348C40)) + 0)));
  func_00297798(*((s32 *) (((s8 *) (&D_00348C40)) + 4)));
  func_00297798(*((s32 *) (((s8 *) (&D_00348C40)) + 8)));
  D_002DD718 = 0;
}
