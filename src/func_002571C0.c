#include "common.h"

typedef struct S2571 S2571;
typedef struct { u8 pad0[0xC]; u16 (*fn)(S2571 *); u8 pad10[8]; } E2571;
struct S2571 { u8 pad0[0xC]; u16 *unkC; s32 state; s32 unk14; u16 unk18; u16 unk1A; };
extern E2571 D_00339430[];
f32 func_00256B40(S2571 *, s32);

s32 func_002571C0(S2571 *p) {
    s32 state = p->state;
    switch (state) {
    case 1:
        if (p->unk1A == 0xFFFF) {
            if (D_00339430[*p->unkC].fn) {
                E2571 *e = &D_00339430[*p->unkC];
                p->unk1A = e->fn(p);
            }
        }
        if (func_00256B40(p, 0) >= (f32)p->unk1A - 0.01f) state = 0;
        break;
    case 4:
        if (p->unk18 == 0xFFFF) {
            if (D_00339430[*p->unkC].fn) {
                E2571 *e = &D_00339430[*p->unkC];
                p->unk18 = e->fn(p);
            }
        }
        if (func_00256B40(p, 0) == (f32)p->unk18) state = 0;
        break;
    }
    return state;
}
