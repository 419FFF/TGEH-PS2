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
M2C_UNK func_001C90F0();
inline u16 inline_fn(u16 arg0)
{
  return (u16) (arg0 | 0x40);
}

void func_001C91E8(void *arg0)
{
  if (!((*((u16 *) (((s8 *) arg0) + 0x10))) & 0x40))
  {
    func_001C90F0();
    arg0++;
    arg0--;
    *((u16 *) (((s8 *) arg0) + 0x10)) = inline_fn(*((u16 *) (((s8 *) arg0) + 0x10)));
  }
}
