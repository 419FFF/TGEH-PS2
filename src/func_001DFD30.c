#include "common.h"

extern int func_0024F7E0(int, int);
extern int func_00253A10(int, int);
extern float func_002562B0(int);
extern int func_002C6308(int);
extern int func_002C6328(int);
extern int D_0031BED4[];
void func_001DFD30(char *a, int *b)
{
  int new_var2;
  int i = func_002C6328(b[0]) - 1;
  int new_var;
  new_var2 = 0x14;
  switch (func_00253A10(*((int *) (a + 4)), i))
  {
    case 0:
    {
      int t = func_002C6308(b[1]);
      float *p = (float *) ((a + new_var2) + (i * 16));
      *p = func_002562B0(t);
      break;
    }

    case 1:
      *((int *) ((a + (new_var = i * 16)) + new_var2)) = func_0024F7E0(D_0031BED4[0], b[1]);
      break;

  }

}
