#include "common.h"

extern void func_001451E8(int, int, int, int, float);
extern void func_00146260(void *);
extern void func_0026E310(void *);
extern void func_00145970(s32, s32);
extern s32 D_00301860[];
extern s32 D_00301864[];
extern s32 D_0031BF2C[];

void func_00145378(int a, int b, int c, int d, float e, int n)
{
    int count = 1;
    float step;
    int i;

    if (e > 0.0f) {
        count = n;
    }
    step = e / (float)count;
    for (i = 0; i != count; i++) {
        func_001451E8(a, b, c, d, step);
    }
}

void func_00145D00(void)
{
    int i;

    for (i = 0; i < D_00301860[0]; i++) {
        char *p = (char *)D_00301864[0] + i * 44;
        if (*(s32 *)(p + 8) == 1) {
            func_00146260(p);
        }
    }
}

void func_00145D90(void)
{
    D_00301860[0] = 0;
    func_0026E310((void *)D_00301864[0]);
    D_00301864[0] = 0;
}

void func_00146858(void *arg0)
{
    char *p = *(char **)((char *)arg0 + 0x110);
    func_00145970(D_0031BF2C[0], *(s32 *)(p + 0x6C));
    func_0026E310(p);
}
