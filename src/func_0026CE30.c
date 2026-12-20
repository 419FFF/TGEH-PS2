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
void func_0026CE30(void *arg0)
{
  void **temp_3;
  void *temp_3_2;
  temp_3 = *((void ***) (((s8 *) arg0) + 4));
  if (temp_3 != NULL)
  {
    *temp_3 = *((void **) (((s8 *) arg0) + 0));
  }
  temp_3_2 = *((void **) (((s8 *) arg0) + 0));
  if (temp_3_2 != NULL)
  {
    *((void ***) (((s8 *) temp_3_2) + 4)) = (void **) (*((void ***) (((s8 *) arg0) + 4)));
  }
  *((void ***) (4 + ((s8 *) arg0))) = (*((void **) (((s8 *) arg0) + 0)) = NULL);
}
