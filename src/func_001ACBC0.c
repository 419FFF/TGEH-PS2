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
M2C_UNK func_001AC880(s32);
M2C_UNK func_00277010(s32, M2C_UNK *);
M2C_UNK func_002839D8(M2C_UNK *);
M2C_UNK func_0028AEB0(M2C_UNK);
M2C_UNK func_0028C990(M2C_UNK *);
M2C_UNK func_0028E4C8(M2C_UNK *, M2C_UNK *);
extern void *D_002DA3E4;
extern M2C_UNK D_00310C70;
extern M2C_UNK D_00310CB0;
extern s32 D_00327A88;
void func_001ACBC0(void)
{
  M2C_UNK *new_var;
  f32 temp_f1;
  f32 temp_f2;
  void *var_19;
  var_19 = D_002DA3E4;
  if (var_19 != NULL)
  {
    func_0028C990(&D_00310C70);
    func_002839D8(&D_00310C70);
    new_var = &D_00310CB0;
    func_00277010(D_00327A88, &D_00310CB0);
    func_0028E4C8(&D_00310C70, new_var);
    temp_f2 = (((-(*((f32 *) (((s8 *) (&D_00310C70)) + 0)))) * (*((f32 *) (((s8 *) (&D_00310C70)) + 0x30)))) - ((*((f32 *) (((s8 *) (&D_00310C70)) + 0x10))) * (*((f32 *) (((s8 *) (&D_00310C70)) + 0x34))))) - ((*((f32 *) (((s8 *) (&D_00310C70)) + 0x20))) * (*((f32 *) (((s8 *) (&D_00310C70)) + 0x38))));
    *((f32 *) (((s8 *) (&D_00310C70)) + 0x30)) = temp_f2;
    temp_f1 = (((-(*((f32 *) (((s8 *) (&D_00310C70)) + 4)))) * temp_f2) - ((*((f32 *) (((s8 *) (&D_00310C70)) + 0x14))) * (*((f32 *) (((s8 *) (&D_00310C70)) + 0x34))))) - ((*((f32 *) (((s8 *) (&D_00310C70)) + 0x24))) * (*((f32 *) (((s8 *) (&D_00310C70)) + 0x38))));
    *((f32 *) (((s8 *) (&D_00310C70)) + 0x34)) = temp_f1;
    *((f32 *) (((s8 *) (&D_00310C70)) + 0x38)) = (f32) ((((-(*((f32 *) (((s8 *) (&D_00310C70)) + 8)))) * temp_f2) - ((*((f32 *) (((s8 *) (&D_00310C70)) + 0x18))) * temp_f1)) - ((*((f32 *) (((s8 *) (&D_00310C70)) + 0x28))) * (*((f32 *) (((s8 *) (&D_00310C70)) + 0x38)))));
    func_0028AEB0(0);
    do
    {
      func_001AC880(*((s32 *) (((s8 *) var_19) + 0)));
      var_19 = *((void **) (((s8 *) var_19) + 4));
    }
    while (var_19 != NULL);
    func_0028AEB0(1);
  }
}
