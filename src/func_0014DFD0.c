#include "common.h"

typedef struct { u32 start; u32 end; f32 rate; } Anim14DFD0;
typedef struct { char pad[0x24]; Anim14DFD0 *anim; char pad28[0x78]; s32 unkA0; } Q14DFD0;
extern void func_001017B0(void *, s32, s32, f32);
extern void func_001CE8E0(void *, s32, u32, u32, f32, f32);

void func_0014DFD0(char *p, Q14DFD0 *q)
{
    if (q->anim != NULL) {
        f32 t;
        func_001CE8E0(p + 0x64, 1, q->anim->start, q->anim->end, q->anim->rate, 0.2f);
        t = (f32)(q->anim->end - q->anim->start) / q->anim->rate;
        func_001017B0(p + 0x150, 0, 0, t);
    } else {
        func_001017B0(p + 0x150, 0, 0, 1.0f);
    }
    *(u16 *)(p + 0x10) |= 0x80;
    q->unkA0 = 0x82;
}
