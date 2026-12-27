#include "common.h"

typedef struct { float x, y; } V2_135288;
typedef struct { int m[16]; } M_135288;
typedef union { int i[0x58]; float f[0x58]; struct { int h[42]; M_135288 mat; } s; } S_135288;
typedef struct { float x, y, z; } V3_135288;
extern char *D_0031BEC4[];
extern int D_003279B8[], D_003279BC[], D_003279D8[], D_003279DC[];
extern float D_0031BDAC[];
extern V3_135288 D_003006A8;
extern M_135288 D_0031BED8;
extern int D_0031BF18[], D_0031BF1C[];
extern void func_001F35C8(void);
extern float func_0028BEE8(V2_135288 *);
extern float func_0028BE58(V2_135288 *, void *);
extern void func_0028C028(V2_135288 *);
extern void func_001C3310(void *);
extern void *func_002C5700(void *, int, int);
extern void func_00173830(void *, void *, void *);

void func_00135288(char *a, char *p)
{
    V2_135288 v;
    S_135288 s;
    float len;

    v.x = *(float *)(*(char **)(D_0031BEC4[0] + 0x10) + D_003279B8[0] * 0x18);
    v.y = *(float *)(*(char **)(D_0031BEC4[0] + 0x10) + D_003279BC[0] * 0x18);
    func_001F35C8();
    len = func_0028BEE8(&v);
    if ((len > 0.3f && (func_0028BE58(&v, p + 0x344) < -0.5f || *(int *)(p + 0x340) == 0))
        || *(short *)(*(char **)(D_0031BEC4[0] + 0x10) + D_003279D8[0] * 0x18 + 0x10) != 0
        || *(short *)(*(char **)(D_0031BEC4[0] + 0x10) + D_003279DC[0] * 0x18 + 0x10) != 0) {
        func_0028C028(&v);
        *(float *)(p + 0x344) = v.x;
        *(float *)(p + 0x348) = v.y;
        *(int *)(p + 0x340) += 1;
    }
    if (*(float *)(p + 0x34C) < D_0031BDAC[0] || *(int *)(p + 0x340) > 10) {
        *(int *)(p + 0x9C) = 0;
        *(int *)p = 2;
        *(int *)(p + 0x1A4) = 0;
        a[0x175] = 0;
        func_001C3310(a + 0x170);
    }
    func_002C5700(&s, 0, 0x160);
    s.i[0] = 0x19;
    s.f[4] = 30.0f;
    s.f[2] = -10.0f;
    s.f[5] = D_003006A8.x * 0.4f + 5.0f;
    s.f[6] = D_003006A8.z * 0.4f + 5.0f;
    func_00173830(a, p + 0x10, &s);
    D_0031BF18[0] = s.i[59];
    D_0031BF1C[0] = s.i[58];
    D_0031BED8 = s.s.mat;
}
