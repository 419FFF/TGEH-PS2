#include "common.h"

typedef struct { s32 pad0[4]; u16 flags; u8 pad12[3]; u8 unk15; u8 pad16[0x16]; s32 unk2C; u8 pad30[0x54]; s32 unk84; u8 pad88[0x10]; s32 unk98; } E241;
typedef struct { E241 *unk0; s32 unk4; E241 *unk8; s32 *unkC; s32 unk10; f32 *unk14; s32 unk18; f32 *unk1C; } A241;
typedef struct { u8 pad[0x10]; u16 flags; } Dummy241;
extern s32 func_001CE868(u8 *, s32);
extern void func_001CDCC8(s32);
extern s32 func_00167420(void);
extern s32 func_001CE448(s32);
extern s32 func_00259C20(s32, s32);
extern void func_00259EC8(s32, s32, f32 *);
extern void func_0025A1C8(s32);
extern void func_0025A200(s32, s32);
extern void func_00274ED8(s32, f32 *, s32);
extern void func_002751D8(s32);
extern void func_00275300(s32, f32 **);
extern void func_0028D020(f32 *, f32 *);
extern void func_001CE058(s32, s32, s32, s32, f32, f32);
extern s32 func_001CE6E0(s32);
extern s32 func_001CE800(u8 *, s32);

s32 func_00241C20(s32 arg0, A241 *a) {
    s32 r = func_001CE868((u8 *)a->unk0 + 0x64, *a->unkC);
    if (r != 0) {
        func_001CDCC8(r);
    }
    return 1;
}

s32 func_00241C60(s32 arg0, A241 *a) {
    E241 *e;
    if (func_00167420() != 0) return 1;
    e = a->unk0;
    if (e->unk84 == 0) return 1;
    if (!(e->flags & 8)) {
        if (e->unk15 == 0xA) {
            e->flags |= 0x800;
        }
        if (func_001CE448(a->unk0->unk84) == 0) {
            a->unk0->flags &= ~0x800;
            return 1;
        }
    }
    return 0;
}

s32 func_00241CF0(s32 arg0, A241 *a) {
    f32 m[16];
    f32 *p;
    E241 *e = a->unk8;
    E241 *o = a->unk0;
    if (e->flags & 8) {
        func_0025A200(e->unk98, 0);
    }
    func_00259EC8(e->unk98, func_00259C20(e->unk98, *(s32 *)a->unk14), m);
    func_00275300(e->unk2C, &p);
    func_0028D020(m, p);
    func_00274ED8(o->unk2C, m, 0);
    func_002751D8(o->unk2C);
    if (e->flags & 8) {
        func_0025A1C8(e->unk98);
    }
    return 1;
}

s32 func_00241AD8(s32 arg0, A241 *a) {
    E241 *o = a->unk0;
    s32 r = func_001CE800((u8 *)o + 0x64, *a->unkC);
    if (r != 0) {
        if (!(o->flags & 8) && func_001CE6E0(r) == 0) return 0;
        func_001CE058(r, 2, 0, 0xFFFF, *a->unk14, *a->unk1C);
    }
    return 1;
}
