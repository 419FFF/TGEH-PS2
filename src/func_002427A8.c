#include "common.h"

typedef struct { char pad[0x60]; s32 unk60; } Obj2427;
typedef struct { Obj2427 *unk0; s32 unk4; s32 unk8; f32 *unkC; } Arg2427;
void func_0027AA30(s32, s32);

static inline s32 floorInt(f32 f) {
    union { f32 f; u32 u; } v;
    s32 shift, m;
    v.f = f;
    shift = 0x9D - ((v.u >> 23) & 0xFF);
    if ((u32)shift >= 0x20) shift = 0x1F;
    m = ((v.u & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f) return -m >> shift;
    return m >> shift;
}

s32 func_002427A8(s32 arg0, Arg2427 *arg1) {
    if (floorInt(*arg1->unkC) == 0) {
        func_0027AA30(arg1->unk0->unk60, 0);
    } else {
        func_0027AA30(arg1->unk0->unk60, 1);
    }
    return 1;
}
