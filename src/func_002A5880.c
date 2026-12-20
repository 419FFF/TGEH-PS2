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
void func_0026CE30(void *);
M2C_UNK func_0026E310(void *);
M2C_UNK func_002A68B8();
void func_002A5880(void *arg0)
{
  int new_var3;
  s32 *new_var2;
  s32 *new_var4;
  void *new_var;
  new_var3 = 0;
  new_var4 = (s32 *) (((s8 *) arg0) + 0x10);
  new_var3 = (*new_var4) != new_var3;
  if (new_var3)
  {
    func_002A68B8();
  }
  func_0026CE30(arg0);
  new_var = arg0;
  new_var2 = (s32 *) (((s8 *) new_var) + 0x7C);
  if ((*new_var2) != 0)
  {
    func_0026CE30(new_var + 0x80);
 do { } while (0);
  }
  func_0026E310(new_var);
}
