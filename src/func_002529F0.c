#include "common.h"

/* identical to func_002529B8 (matched), with its names changed by decompdecomp */
extern void func_00253FE8(short *, int);
extern int D_0032CA3C[];
extern int D_0031BF18[];
void func_00252930(short *a) { func_00253FE8(a, 0); *a = 0; }
void func_002529F0(short *a) { if (D_0032CA3C[0] != 0) { func_00253FE8(a, 0); *a = 0; } }
void func_00252960(short *a) { float *p = *(float **)((char *)a + 0x14); if (p != 0 && *p <= 0.0f) { func_00253FE8(a, 0); *a = 0; } }
void func_00252A28(short *a) { if (*(int *)((char *)a + 4) == D_0031BF18[0]) { func_00253FE8(a, 0); *a = 0; } }
