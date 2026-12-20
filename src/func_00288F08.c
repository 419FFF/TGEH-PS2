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
void func_00288F08(void *arg0)
{
  s32 var_6;
  int new_var2;
  s8 *new_var;
  u32 var_7;
  void *temp_2;
  void *temp_5;
  new_var = (s8 *) arg0;
  temp_5 = *((void **) (new_var + 0x18));
  var_7 = 0;
  if ((*((u32 *) (((s8 *) temp_5) + 0))) != 0)
  {
    new_var2 = -1;
    var_6 = 0;
    do
    {
      temp_2 = var_6 + (*((s32 *) (((s8 *) temp_5) + 0xC)));
      if ((*((s32 *) (((s8 *) temp_2) + 8))) == (*((s32 *) (new_var + 4))))
      {
        if (var_7)
        {
          *((s32 *) (((s8 *) temp_2) + 8)) = new_var2;
          *((s32 *) (((s8 *) (var_6 + (*((s32 *) (((s8 *) temp_5) + 0xC))))) + 0xC)) = 0;
        }
        else
        {
          *((s32 *) (((s8 *) temp_2) + 8)) = new_var2;
          *((s32 *) (((s8 *) (var_6 + (*((s32 *) (((s8 *) temp_5) + 0xC))))) + 0xC)) = 0;
        }
      }
      var_7 += 1;
      var_6 += 0x14;
    }
    while (var_7 < ((u32) (*((u32 *) (((s8 *) temp_5) + 0)))));
  }
}
