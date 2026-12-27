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
M2C_UNK FlushCache(M2C_UNK);
M2C_UNK func_00262B60();
M2C_UNK func_0026E440();
M2C_UNK func_00288C08(M2C_UNK *);
M2C_UNK func_00291DC0(s32, s32, s32, s32);
M2C_UNK func_002A4E10(void *, s32);
M2C_UNK func_002BB1D0(M2C_UNK, M2C_UNK);
extern M2C_UNK D_002F6018;
extern M2C_UNK D_002F6030;
extern M2C_UNK D_002F6040;
extern s32 D_00343684;
extern M2C_UNK D_003438A0;
void func_002308E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  int new_var;
  s32 temp_17;
  if (D_00343684 & 1)
  {
    func_00288C08(&D_002F6030);
  }
  else
  {
    func_00288C08(&D_002F6040);
  }
  new_var = 0x5E0;
  func_00262B60();
  temp_17 = *((s32 *) (((s8 *) (*((void **) (((s8 *) (&D_003438A0)) + new_var)))) + 0x10));
  func_0026E440();
  func_002BB1D0(0, 0);
  func_002A4E10(*((void **) (((s8 *) (&D_003438A0)) + new_var)), 0x20000);
  FlushCache(0);
  func_00291DC0(arg0, arg1, arg2, arg3);
  func_002BB1D0(0, 0);
  func_002A4E10(*((void **) (((s8 *) (&D_003438A0)) + 0x5E0)), temp_17);
  FlushCache(0);
  func_00288C08(&D_002F6018);
}
