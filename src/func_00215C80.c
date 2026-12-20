#include "common.h"

/* identical to func_001EBF58 (matched), with its names changed by decompdecomp */
extern int func_00240510(int, char *);
extern void func_00140520(void *);
extern void func_00140530(void);
extern int func_001C5B20(void);
extern char D_002F3EA0[];
extern int D_00320058[];
extern float D_0031BDAC[];
extern float D_00327EAC[];
void func_00215C80(void) { func_00240510(D_00320058[0], D_002F3EA0); }
void func_001EBF80(void) { func_00140520(func_00215C80); func_00140530(); }
void func_001EC758(char *a) {
  *(float *)(a + 0x148) = D_0031BDAC[0];
  *(float *)(a + 0x128) = 0.0f;
  *(float *)(a + 0x140) = 0.0f;
  *(float *)(a + 0x130) = 0.0f;
  *(float *)(a + 0x12C) = 0.0f;
  *(int *)(a + 0x144) = 0;
  *(float *)(a + 0x150) = D_0031BDAC[0];
  D_00327EAC[0] = -1.0f;
}
signed char func_001EB740(void) {
  char list[16];
  int n = 0;
  char i;
  int *p;
  D_00327EAC[0] = -1.0f;
  p = (int *)((char *)D_00327E20 + 0x16B4);
  for (i = 0; i < 4; i++, p += 40) {
    if (*p) { list[n] = i; n++; }
  }
  if (n > 0) return list[(unsigned)func_001C5B20() % (unsigned)n];
  return -1;
}
