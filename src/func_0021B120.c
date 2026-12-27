#include "common.h"

extern void func_00212E00(void *, s32);
extern void func_0028DF00(void *, float, float, float);

static inline float absf(float x)
{
    return x >= 0.0f ? x : -x;
}

s32 func_0021B120(char *p)
{
    float a = *(float *)(p + 0x12C);
    float f = (*(float *)(p + 0x130) - a) * 1.5f;

    if (absf(f) > 0.005f) {
        float r = a + f;
        *(float *)(p + 0x12C) = r;
        func_0028DF00(p + 0xA0, 0.0f, 0.0f, r);
        func_00212E00(p + 0xA0, *(s32 *)(p + 0x94));
        return 0;
    }
    return 1;
}
