#include "common.h"

typedef struct { u8 pad0[0xC]; s32 unkC; u8 pad10[2]; u8 unk12; u8 unk13; u8 pad14[0xFC]; s32 *unk110; u8 pad114[0x3C]; u8 unk150[4]; } Ent1295D8;
typedef struct { u8 pad0[0xEC]; Ent1295D8 *ent; } Holder1295D8;
typedef struct { s32 state; u8 pad4[0x2C]; f32 unk30[3]; u8 pad3C[0x5C]; f32 unk98[3]; u8 padA4[0xA8]; f32 unk14C[3]; u8 pad158[0x5C]; s32 unk1B4; u8 pad1B8[0x104]; s32 unk2BC; u8 pad2C0[0xBC]; s32 unk37C; u8 pad380[0xC0]; f32 unk440; } Obj1295D8;
s32 func_001CE448(s32);
void func_001017B0(void *, s32, f32, s32);
void func_0028C3A8(f32 *, f32 *, f32);
void func_002D47E0(char *, s32);
extern char D_002E6300[];
extern Ent1295D8 *D_0031BF60[];

static inline void zero1295D8(f32 *v) { v[0] = 0.0f; v[1] = 0.0f; v[2] = 0.0f; }

static inline void bounce1295D8(Obj1295D8 *obj) {
    obj->state = 4;
    obj->unk1B4 = 1;
    obj->unk440 = 1.0f;
    obj->unk37C = 0;
    func_0028C3A8(obj->unk14C, obj->unk30, 500.0f);
    zero1295D8(obj->unk98);
}

s32 func_001295D8(s32 arg0, Obj1295D8 *obj, s32 *kind, Holder1295D8 *h) {
    if ((h->ent->unk13 == 4 || h->ent->unk13 == 0x4F) && *kind != 6) {
        D_0031BF60[0] = h->ent;
    }
    if (h->ent->unk13 == 0x42) {
        return 1;
    }
    if (func_001CE448(obj->unk2BC) == 0 && h->ent->unk12 == 1) {
        if (h->ent->unk13 == 0x17) {
            s32 *p = h->ent->unk110;
            if (*p == 0) {
                *p = 1;
                func_002D47E0(D_002E6300, h->ent->unkC);
                func_001017B0(h->ent->unk150, 0, 0.25f, 0);
            } else if (*p == 4) {
                bounce1295D8(obj);
                return 1;
            }
        } else if (h->ent->unk13 != 0x3E && h->ent->unk13 != 0x39 && h->ent->unk13 != 0x36 && h->ent->unk13 != 0x35 && h->ent->unk13 != 0x50 && h->ent->unk13 != 5 && h->ent->unk13 != 0x38 && h->ent->unk13 != 0x4E && h->ent->unk13 != 0x45 && h->ent->unk13 != 0x22) {
            bounce1295D8(obj);
            return 1;
        }
    }
    return 0;
}
