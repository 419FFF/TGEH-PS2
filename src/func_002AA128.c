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
M2C_UNK func_0026E310(void *);
M2C_UNK func_00284F98(void *);
M2C_UNK func_002AB6C8(s32);
M2C_UNK func_002AB740(s32);
M2C_UNK func_002CFC60(M2C_UNK *);
extern M2C_UNK D_002FB560;
extern M2C_UNK D_003438A0;
void func_002AA128(void *arg0)
{
  void *temp_4;
  void *temp_4_2;
  void *temp_4_3;
  s8 *new_var;
  if (arg0 != NULL)
  {
    new_var = (s8 *) (&D_003438A0);
    if (((u32) ((*((s32 *) (((s8 *) arg0) + 0x40))) + 2)) >= ((u32) (*((u32 *) (new_var + 0x608)))))
    {
      func_002CFC60(&D_002FB560);
    }
    func_002AB6C8(*((s32 *) (((s8 *) (&D_003438A0)) + 0x630)));
    func_00284F98(arg0);
    temp_4 = *((void **) (((s8 *) arg0) + 0x2C));
    if (temp_4 != NULL)
    {
      func_0026E310(temp_4);
    }
    temp_4_2 = *((void **) (((s8 *) arg0) + 0x20));
    if (temp_4_2 != NULL)
    {
      func_0026E310(temp_4_2);
    }
    temp_4_3 = *((void **) (((s8 *) arg0) + 0x38));
    if (temp_4_3 != NULL)
    {
      if (1)
      {
        func_0026E310(temp_4_3);
      }
    }
    func_0026E310(arg0);
    func_002AB740(*((s32 *) (((s8 *) (&D_003438A0)) + 0x630)));
  }
}
