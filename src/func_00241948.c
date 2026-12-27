#include "common.h"

extern void func_001CE8E0(u8 *, s32, s32, s32, f32, f32);
extern s32 func_00167420(void);
extern void func_0024E368(void);
extern s32 func_00249F60(void);
extern s32 func_0024E710(void);
typedef struct { s32 a; s32 b; f32 c; } V2419;
typedef struct { u8 pad0[0x10]; u16 flags; } E2419;
typedef struct { E2419 *unk0; s32 unk4; s32 unk8; V2419 *unkC; s32 unk10; f32 *unk14; s32 unk18; f32 *unk1C; } A2419;
extern s32 func_001CE800(u8 *, s32);
extern s32 func_001CE6E0(s32);
extern void func_001CE058(s32, s32, s32, s32, f32, f32);

s32 func_002419A8(s32 arg0, A2419 *a) {
    func_001CE8E0((u8 *)a->unk0 + 0x64, 1, a->unkC->a, a->unkC->b, a->unkC->c, *a->unk14);
    return 1;
}

s32 func_002419F0(s32 arg0, A2419 *a) {
    func_001CE8E0((u8 *)a->unk0 + 0x64, 2, a->unkC->a, a->unkC->b, a->unkC->c, *a->unk14);
    return 1;
}

s32 func_00241948(void) {
    if (func_00167420()) {
        func_0024E368();
        return 1;
    }
    if (func_00249F60() && func_0024E710()) {
        return 0;
    }
    return 1;
}

s32 func_00241A38(s32 arg0, A2419 *a) {
    E2419 *o = a->unk0;
    s32 r = func_001CE800((u8 *)o + 0x64, a->unkC->a);
    if (r != 0) {
        if (!(o->flags & 8) && func_001CE6E0(r) == 0) return 0;
        func_001CE058(r, 1, 0, 0xFFFF, *a->unk14, *a->unk1C);
    }
    return 1;
}
