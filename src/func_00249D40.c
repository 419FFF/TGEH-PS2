#include "common.h"

extern int D_002DC7AC[];
extern float D_002DC7C0[];
volatile int func_00249D40(float f)
{
  float new_var2;
  int new_var;
  new_var = D_002DC7AC[0] != 0;
  do
  {
    if (new_var)
    {
      union 
      {
        int i;
        float f;
      } u;
      u.i = 0x3F19999A;
      new_var2 = u.f;
      D_002DC7C0[0] = f * new_var2;
    }
  }
  while (0);
}
