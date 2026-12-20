#include "common.h"

/* identical to func_0010D940 (matched), with its names changed by decompdecomp */
extern void func_001CE940(char *);
extern void *func_0026DD50(int, int, int);
extern int func_00273E00(char *, int, int);
extern void func_00102B58(void *, int);
extern char D_002E4A88[];
extern int D_003413F8[];
typedef struct { char b[0x110]; } __attribute__((aligned(16))) B110;
void func_00117688(int *p) {
  int *q = p + 0x17C / 4;
  float *f = (float *)q;
  *q = 0;
  f[1] = 1.0f;
  q[2] = 0; q[3] = 0; q[4] = 0; q[5] = 0; q[6] = 0; q[7] = 0; q[8] = 0;
  q[9] = 0;
}
void func_0010D978(int *p) {
  int *q = p + 0x17C / 4;
  float *f = (float *)q;
  *q = 0;
  f[1] = 1.0f; f[2] = 1.0f; f[3] = 1.0f; f[4] = 1.0f; f[5] = 1.0f; f[6] = 1.0f; f[7] = 1.0f;
  q[8] = 0;
  q[9] = 0;
}
void *func_0010D258(void *p) {
  char *b = func_0026DD50(0x130, 1, 1);
  *(B110 *)b = *(B110 *)p;
  b[0x12] = 3;
  *(int *)(b + 0x2C) = func_00273E00(D_002E4A88, D_003413F8[0], 0xE0);
  func_00102B58(b, 0x14);
  return b;
}
void func_0010CE98(char *a) {
  if (*(unsigned short *)(a + 0x110) == 1)
    func_001CE940(*(char **)(a + 0x114) + (*(int *)(a + 0x118) * 64 + 0x30) + 4);
}
