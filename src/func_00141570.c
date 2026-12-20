#include "common.h"

struct V3 { int x, y, z; };
void func_00141570(int param_1, float *param_2)
{
  int func_00251DE0();
  float *d = (float *)(param_1 + 0xf0);
  d[0] = param_2[0];
  d[1] = param_2[1];
  d[2] = param_2[2];
  func_00251DE0(*(int *)(param_1 + 8), param_2, param_1 + 0x110);
}
