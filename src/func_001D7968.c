#include "common.h"

extern unsigned int D_00326E10[];
extern void *D_00327070[];
void func_00257408(void *);
void func_00257448(void *, float);
void func_001D7968(unsigned int v)
{
    float f[3];

    D_00326E10[0] = v;
    f[0] = (float)((D_00326E10[0] / 100) % 10) * 0.1f - 0.3f;
    f[1] = (float)((D_00326E10[0] / 10) % 10) * 0.1f;
    f[2] = (float)(D_00326E10[0] % 10) * 0.1f;
    func_00257408(D_00327070[0]);
    func_00257408(D_00327070[1]);
    func_00257408(D_00327070[2]);
    func_00257448(D_00327070[0], f[0] * 100.0f);
    func_00257448(D_00327070[1], f[1] * 100.0f);
    func_00257448(D_00327070[2], f[2] * 100.0f);
}
