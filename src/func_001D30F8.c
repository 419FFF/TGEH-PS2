#include "common.h"

extern void func_001D2C10(void);
extern int D_0032668C[];
extern int D_00326688[];
extern int D_00326670[];
extern void func_00250D30(void);
extern void func_00250D38(void);
extern int func_00261D40(int, int);
extern int func_00262A00(int, int);
void func_001D3080(int a);
void func_001D30A0(int a);
void func_001D30D8(int a, int b, int c, int d);
inline int *inline_fn(int *arg0)
{
  return arg0;
}

void func_001D30F8(int *self, int a1, float f0, float f1, float f2, float f3)
{
  float new_var2;
  int new_var3;
  int t;
  int new_var;
  func_00250D30();
  new_var = func_00261D40(a1, 0);
  t = new_var;
  self[0] = t;
  t = func_00262A00(t, 0);
  ((float *) self)[2] = f0;
  ((float *) self)[3] = f1;
  ((float *) inline_fn(self))[4] = f2;
  new_var3 = 5;
  ((float *) self)[new_var3] = f3;
  new_var2 = 1.0f;
  self[6] = 0;
  self[7] = 0;
  new_var = 1;
 do { ((float *) self)[9] = new_var2; self[new_var] = t; } while (0);
  t = new_var2;
  ((float *) self)[8] = t;
  func_00250D38();
}
