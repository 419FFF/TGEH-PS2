#include "common.h"

extern s32 D_00339190[];
extern s32 D_00339194[];
typedef struct { s32 count; s32 *items; s32 capacity; s32 pad[5]; } L3390B0;
extern L3390B0 D_003390B0;
extern int func_0028D7F8(f32 *, void *);
extern s32 func_0027C4A0(s32, s32);
extern void func_002513D8(s32);
extern void func_0026E310(s32 *);

s32 func_002527A0(void)
{
    D_00339190[0] = 0;
    D_00339194[0] = 0;
    return 0;
}

void func_00251BF0(u8 *arg0, s32 *arg1, f32 *arg2)
{
    f32 v[4];

    v[0] = ((f32)arg1[0] + 0.5f) - (f32)*(s32 *)(arg0 + 0x68) * 0.5f;
    v[1] = 0.0f;
    v[2] = ((f32)arg1[1] + 0.5f) - (f32)*(s32 *)(arg0 + 0x6C) * 0.5f;
    v[0] *= *(f32 *)(arg0 + 0x74);
    v[2] *= *(f32 *)(arg0 + 0x74);
    func_0028D7F8(v, arg0 + 0x80);
    arg2[0] = v[0];
    arg2[1] = v[2];
}

s32 func_002518A8(s32 arg0)
{
    s32 i;

    for (i = 0; i != D_003390B0.count; i++) {
        if (func_0027C4A0(arg0, D_003390B0.items[i]) == 0) {
            return D_003390B0.items[i];
        }
    }
    return 0;
}

void func_00251488(void)
{
    s32 i;

    for (i = 0; i != D_003390B0.count; i++) {
        func_002513D8(D_003390B0.items[i]);
    }
    D_003390B0.count = 0;
    if (D_003390B0.items != 0) {
        func_0026E310(D_003390B0.items);
    }
    D_003390B0.items = 0;
    D_003390B0.capacity = 0;
}
