#include "common.h"

/* identical to func_001DFC90 (matched), with its names changed by decompdecomp */
extern int func_0024F7E0(int, int);
extern int func_00253A10(int, int);
extern float func_002562B0(int);
extern int func_002C6308(int);
extern int func_002C6328(int);
extern int D_00338564[];
typedef struct { char pad[0x34]; } E34;
typedef struct { int a, b, c; int cnt; E34 *arr; } T2B0;
E34 *func_001DFC30(T2B0 *p) { p->cnt++; return &p->arr[p->cnt - 1]; }
void func_0022F5E8(int *a, int *b) { a[2] = func_0024F7E0(D_00338564[0], *b); }
void func_001DFCC8(int *a, int *b) { a[3] = func_0024F7E0(D_00338564[0], *b); }
typedef struct { int pad0; int u4; struct { int v[4]; } e[1]; } T;
void func_001DFD30(char *a, int *b) {
  int i = func_002C6328(b[0]) - 1;
  int r = func_00253A10(*(int *)(a + 4), i);
  if (r == 0) {
    *(float *)(a + 0x14 + i * 16) = func_002562B0(func_002C6308(b[1]));
  } else if (r == 1) {
    *(int *)(a + i * 16 + 0x14) = func_0024F7E0(D_00338564[0], b[1]);
  }
}
