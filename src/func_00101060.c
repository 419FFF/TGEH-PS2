#include "common.h"

typedef struct { char pad0[0x18]; f32 unk18; char pad1C[0xC]; s32 unk28; } Sub_101060;
typedef struct { char pad0[0x150]; Sub_101060 s; f32 unk17C[9]; f32 unk1A0; } Obj_101060;
extern s32 D_002D97AC[];

f32 func_00101060(Obj_101060 *o) {
    Sub_101060 *s = &o->s;
    if (s->unk28 == 9 && o->unk1A0 < 0.000001f) {
        D_002D97AC[0] = 1;
    }
    return s->unk18 * o->unk17C[s->unk28];
}
