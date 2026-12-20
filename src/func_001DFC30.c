#include "common.h"

extern int func_0024F7E0(int, int);
extern int func_00253A10(int, int);
extern float func_002562B0(int);
extern int func_002C6308(int);
extern int func_002C6328(int);
extern int D_0031BED4[];
typedef struct { char pad[0x34]; } E34;
typedef struct { int a, b, c, d, e; int cnt; E34 *arr; } T2B0;
E34 *func_001DFC30(T2B0 *p) { p->cnt++; return &p->arr[p->cnt - 1]; }
typedef struct { int v[4]; } E16;
typedef struct { int a; int u4; int c, d, e; E16 e16[1]; } T;
void func_001DFD30(char *a, int *b) {
  int i = func_002C6328(b[0]) - 1;
  switch (func_00253A10(*(int *)(a + 4), i)) {
  case 0: {
    float *p = (float *)(a + 0x14) + i * 4;
    *p = func_002562B0(func_002C6308(b[1]));
    break;
  }
  case 1:
    *(int *)(a + i * 16 + 0x14) = func_0024F7E0(D_0031BED4[0], b[1]);
    break;
  }
}
