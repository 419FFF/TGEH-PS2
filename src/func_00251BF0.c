#include "common.h"

extern int func_0028D7F8(f32 *, void *);

void func_00251BF0(u8 *arg0, s32 *arg1, f32 *arg2)
{
    f32 v[4];
    f32 x, z;

    x = (f32)arg1[0] + 0.5f;
    z = (f32)arg1[1] + 0.5f;
    v[0] = (x - (f32)*(s32 *)(arg0 + 0x68) * 0.5f) * *(f32 *)(arg0 + 0x74);
    v[1] = 0.0f;
    v[2] = (z - (f32)*(s32 *)(arg0 + 0x6C) * 0.5f) * *(f32 *)(arg0 + 0x74);
    func_0028D7F8(v, arg0 + 0x80);
    arg2[0] = v[0];
    arg2[1] = v[2];
}
