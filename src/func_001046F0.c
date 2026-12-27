#include "common.h"

extern char *func_0026DD50(int, int, int);
extern void *func_002C5700(void *, int, int);
extern int func_0024DC88(void *, char *);
extern void func_00274298(int, int);
extern void func_00274660(int, int, int);
extern void func_002756A8(int, int);
extern char D_002E4370[];
extern int D_0031BF64;

typedef struct { f32 a, b, c; u8 d; } P1046F0;

void func_001046F0(char *p)
{
    P1046F0 *params = (P1046F0 *)(p + 0x130);
    char *q = func_0026DD50(0x60, 1, 1);
    *(char **)(p + 0x110) = q;
    func_002C5700(q, 0, 0x60);
    if (params->a < 0.0f) *(float *)(q + 0x3C) = params->a;
    else *(float *)(q + 0x3C) = -1000.0f;
    if (params->b != 0.0f) *(float *)(q + 0x40) = params->b;
    else *(float *)(q + 0x40) = 0.5235988f;
    if (params->d) *(u8 *)(q + 0x5C) = params->d;
    else *(u8 *)(q + 0x5C) = 1;
    if (params->c > 0.0f) *(float *)(q + 0x48) = params->c;
    else *(float *)(q + 0x48) = 1.0f;
    *(int *)q = 0;
    *(int *)(q + 0x58) = func_0024DC88(p, D_002E4370);
    func_00274298(*(int *)(p + 0x2C), **(int **)(*(int *)(p + 0x2C) + 0x2C));
    func_00274660(D_0031BF64, *(int *)(p + 0x2C), 8);
    func_002756A8(*(int *)(p + 0x2C), 0);
}
