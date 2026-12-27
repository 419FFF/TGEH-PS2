#include "common.h"

typedef struct { f32 x, y; } V2_00153D08;
typedef struct { u8 pad0[0x24]; u8 unk24; } Sub_00153D08;
typedef struct {
    u8 pad0[0x10];
    u16 flags;
    u8 pad12[0x1E];
    f32 unk30;
    u8 pad34[4];
    f32 unk38;
    u8 pad3C[0x24];
    s32 unk60;
    u8 pad64[0x90];
    f32 unkF4;
    u8 padF8[4];
    f32 unkFC;
    u8 pad100[0x50];
    Sub_00153D08 sub;
} A_00153D08;
typedef struct {
    s32 state;
    u8 pad4[0x84];
    f32 unk88;
    u8 pad8C[0xF0];
    s32 unk17C;
} I_00153D08;

f32 func_0028BEE8(V2_00153D08 *);
void func_0018F268(A_00153D08 *);
void func_0014E1F0(A_00153D08 *, I_00153D08 *);
void func_0014E448(A_00153D08 *, I_00153D08 *);
void func_0014FC60(A_00153D08 *, I_00153D08 *);
void func_0014EF30(A_00153D08 *, I_00153D08 *);
void func_001508C0(A_00153D08 *, I_00153D08 *);
void func_00151868(A_00153D08 *, I_00153D08 *);
void func_00152058(A_00153D08 *, I_00153D08 *);
void func_001535A8(A_00153D08 *, I_00153D08 *);
void func_001536A0(A_00153D08 *, I_00153D08 *);
void func_00154AF8(A_00153D08 *, I_00153D08 *);
void func_00156038(A_00153D08 *, I_00153D08 *);

s32 func_00153D08(A_00153D08 *a, I_00153D08 *b)
{
    V2_00153D08 v;
    Sub_00153D08 *sub;

    if (b->unk17C != 0 && (a->flags & 0x200)) {
        v.x = a->unkF4;
        v.y = a->unkFC;
        b->unk88 = func_0028BEE8(&v) * 2.0f;
        if (b->unk88 == 0.0f) {
            v.x = a->unk30;
            v.y = a->unk38;
            b->unk88 = func_0028BEE8(&v) * 2.0f;
        }
        b->unk17C = 0;
    }
    if (a->unk60 == 0) {
        func_0018F268(a);
    }
    switch (b->state) {
    case 0:
        func_0014E1F0(a, b);
        break;
    case 12:
        func_0014E448(a, b);
        break;
    case 1:
        func_0014FC60(a, b);
        break;
    case 4:
        func_0014EF30(a, b);
        break;
    case 2:
        func_001508C0(a, b);
        break;
    case 3:
        func_00151868(a, b);
        break;
    case 5:
        func_00152058(a, b);
        break;
    case 7:
        func_001535A8(a, b);
        break;
    case 8:
        func_001536A0(a, b);
        break;
    case 10:
        func_00154AF8(a, b);
        break;
    case 11:
        func_00156038(a, b);
        break;
    case 6:
        break;
    }
    sub = &a->sub;
    if (sub->unk24 != 0) {
        sub->unk24 = 0;
    }
    return 0;
}
