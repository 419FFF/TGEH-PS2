#include "common.h"

typedef struct { s32 unk0; f32 unk4; f32 unk8; f32 unkC; s16 unk10; u8 unk12; u8 unk13; char pad[0x20]; f32 unk34; } S_27A948;
extern S_27A948 *func_0026DD50(s32, s32, s32);
S_27A948 *func_0027A948(s32 a, s32 d, f32 b, f32 c)
{
    S_27A948 *p = func_0026DD50(0x38, 1, 1);
    p->unk0 = a;
    p->unk4 = b;
    p->unk8 = c;
    p->unkC = 1.0f;
    p->unk10 = d;
    p->unk13 = 4;
    p->unk34 = -1.0f;
    return p;
}
