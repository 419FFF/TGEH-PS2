#include "common.h"

extern unsigned int D_00326E10[];
extern void *D_00327070[];
void func_002573C0(void *, int, int, int, float);
void func_00257408(void *);
float func_00257428(void *);
void func_00257448(void *, float);

static inline int ftoi(float f)
{
    union { float f; unsigned int u; } u;
    unsigned int shift;
    int m;
    u.f = f;
    shift = 0x9D - ((u.u >> 23) & 0xFF);
    if (shift >= 32) shift = 31;
    m = ((u.u & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f) return -m >> shift;
    return m >> shift;
}

static inline float fabsf_(float x)
{
    return x >= 0.0f ? x : -x;
}

void func_001D7B48(void)
{
    float f[3];
    float pos, delta;
    unsigned int i;

    f[0] = (float)((D_00326E10[0] / 100) % 10) * 0.1f;
    f[1] = (float)((D_00326E10[0] / 10) % 10) * 0.1f;
    f[2] = (float)(D_00326E10[0] % 10) * 0.1f;
    for (i = 0; i < 3; i++) {
        pos = func_00257428(D_00327070[i]);
        if (i == 0)
            pos += 0.3f;
        pos = pos - (float)ftoi(pos);
        delta = pos - f[i];
        if (fabsf_(delta) < 0.02f || fabsf_(delta) > 0.98f) {
            func_00257408(D_00327070[i]);
        } else {
            func_002573C0(D_00327070[i], 5, 0, 100, 0.1f);
            if (i == 0)
                func_00257448(D_00327070[0], (pos - 0.3f) * 100.0f);
            else
                func_00257448(D_00327070[i], pos * 100.0f);
        }
    }
}
