#include "common.h"

typedef s8 M2C_UNK8;
void func_0026D560(void *arg0, void *arg1)
{
  void **temp_2_2;
  void **temp_3;
  void *temp_2;
  void *temp_3_2;
  temp_3 = *((void ***) (((s8 *) arg1) + 4));
  ;
  if (temp_3 != NULL)
  {
    *temp_3 = *((void **) (((s8 *) arg1) + 0));
  }
  else
  {
    *((void **) (((s8 *) arg0) + 0xb8)) = *((void **) (((s8 *) arg1) + 0));
  }
  temp_3_2 = *((void **) (((s8 *) arg1) + 0));
  temp_2_2 = *((void ***) (((s8 *) arg1) + 4));
  if (temp_3_2 != NULL)
  {
    *((void ***) (((s8 *) temp_3_2) + 4)) = temp_2_2;
    return;
  }
  *((void ***) (((s8 *) arg0) + 0xbc)) = temp_2_2;
}
