#include "common.h"

extern f32 func_001BD990(f32);
extern void func_0028C990(void *);
extern void func_0028DF00(void *, f32, f32, f32);
extern void func_0028CBA0(void *, void *, void *);
void func_001CEB80(char *a)
{
    f32 s;
    f32 scale[4][4];
    f32 rot[4][4];

    s = func_001BD990(*(f32 *)(a + 0x60) * 3.14159f * 2.0f);
    func_0028C990(scale);
    scale[0][0] = s * 0.05f + 0.95f;
    scale[2][2] = scale[1][1] = *(f32 *)(a + 0x20);
    func_0028C990(rot);
    s *= 0.25f;
    func_0028DF00(rot, s, s, s);
    func_0028CBA0(a + 0x20, rot, scale);
}
