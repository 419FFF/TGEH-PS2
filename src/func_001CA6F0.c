#include "common.h"

typedef struct { f32 m[16]; } Mtx_1CA;
typedef struct { f32 x, y, z, w; } Vec_1CA;
typedef struct { s32 unk0; u8 pad4[0x33C]; s32 unk340; } Obj_1CA;
typedef struct { u8 pad0[0x110]; Obj_1CA *unk110; } Ply_1CA;
typedef struct { f32 unk0; u8 pad4[0x14]; } Entry_1CA;
typedef struct { u8 pad0[0x10]; Entry_1CA *entries; } Level_1CA;

s32 func_001CA358(void);
s32 func_001998E8(s32);
void func_001CA6B8(void);
void func_00275280(s32, void *);
void func_001662F0(f32 *);
void func_001CA528(Vec_1CA *, f32, f32);
void func_0028C328(Vec_1CA *, f32);
void func_0028D7F8(Vec_1CA *, void *);
void func_001CD4D8(s32);
void func_001CA5D8(Vec_1CA *, Vec_1CA *, Mtx_1CA *, s32);
extern s32 D_002D97AC, D_002DABC0, D_003018D0, D_003020C0, D_003020D8, D_003255A0, D_003255C4, D_003255DC, D_003255FC, D_00327A14, D_00327A88;
extern u32 D_002DAB2C;
extern f32 D_002DABC8, D_002DABCC, D_002DABD0, D_0031BDAC, D_003255D0, D_003255F8, D_00325600, D_00325604, D_00325608, D_0032560C;
extern Vec_1CA D_003020C8;
extern Level_1CA *D_0031BEC4;

static inline void copy_1CA(Mtx_1CA *d, Mtx_1CA *s)
{
    d->m[0] = s->m[0];
    d->m[1] = s->m[1];
    d->m[2] = s->m[2];
    d->m[3] = s->m[3];
    d->m[4] = s->m[4];
    d->m[5] = s->m[5];
    d->m[6] = s->m[6];
    d->m[7] = s->m[7];
    d->m[8] = s->m[8];
    d->m[9] = s->m[9];
    d->m[10] = s->m[10];
    d->m[11] = s->m[11];
    d->m[12] = s->m[12];
    d->m[13] = s->m[13];
    d->m[14] = s->m[14];
    d->m[15] = s->m[15];
}

void func_001CA6F0(void)
{
    Mtx_1CA view;
    Vec_1CA origin;
    Vec_1CA dir;
    Mtx_1CA basis;
    f32 angles[4];
    Obj_1CA *obj;

    D_003255A0 = 0;
    if (!(func_001CA358() & 0x40)) {
        goto fail;
    }
    obj = ((Ply_1CA *)D_0031BEB4.unk0)->unk110;
    if (obj->unk0 != 0x58) {
        if (!func_001998E8(D_003255C4) || D_003018D0 != 4 || D_003020C0 != 1) {
        fail:
            func_001CA6B8();
            return;
        }
    } else if (obj->unk340 != 1) {
        goto fail;
    }
    func_00275280(D_00327A88, &view);
    copy_1CA(&basis, &view);
    basis.m[12] += basis.m[0] * D_002DABC8;
    basis.m[13] += basis.m[1] * D_002DABC8;
    basis.m[14] += basis.m[2] * D_002DABC8;
    basis.m[12] += basis.m[4] * D_002DABCC;
    basis.m[13] += basis.m[5] * D_002DABCC;
    basis.m[14] += basis.m[6] * D_002DABCC;
    basis.m[12] += basis.m[8] * D_002DABD0;
    basis.m[13] += basis.m[9] * D_002DABD0;
    basis.m[14] += basis.m[10] * D_002DABD0;
    origin.x = basis.m[12];
    origin.y = basis.m[13];
    origin.z = basis.m[14];
    origin.w = 1.0f;
    if (D_003020D8 != 0) {
        dir.x = D_003020C8.x;
        dir.y = D_003020C8.y;
        dir.z = D_003020C8.z;
    } else {
        func_001662F0(angles);
        func_001CA528(&dir, angles[0] + 320.0f, angles[1] + 240.0f);
        func_0028C328(&dir, 5000.0f);
        func_0028D7F8(&dir, &view);
    }
    func_001CD4D8(D_0031BEC4->entries[D_00327A14].unk0 != 0.0f && D_002DABC0 != 0);
    if (D_0031BEC4->entries[D_00327A14].unk0 != 0.0f && D_002DABC0 != 0) {
        D_00325608 = D_00325600;
        D_0032560C = D_00325604;
        D_00325600 -= 2.0f * (1.0f / D_002DAB2C);
        D_00325604 -= 1.0f / D_002DAB2C;
        if (D_00325608 < -1.0f) {
            D_00325608 = 0.0f;
            D_00325600 = -(2.0f * (1.0f / D_002DAB2C));
        }
        if (D_0032560C < -1.0f) {
            D_0032560C = 0.0f;
            D_00325604 = -(1.0f / D_002DAB2C);
        }
        if (D_002D97AC != 0 || D_003255DC < 0x2D) {
            D_003255FC = 5;
        } else {
            D_003255FC -= 1;
        }
        if (D_003255FC > 0) {
            D_003255F8 += 2.0f * (1.0f / D_002DAB2C);
            if (D_003255F8 > 1.0f) {
                D_003255F8 = 1.0f;
            }
        } else {
            D_003255F8 -= 2.0f * (1.0f / D_002DAB2C);
            if (D_003255F8 < 0.0f) {
                D_003255F8 = 0.0f;
            }
        }
        if (D_003255DC >= 0x29) {
            func_001CA5D8(&origin, &dir, &basis, obj->unk0 != 0x58);
            D_003255DC--;
        } else if (D_003255DC >= 0x2D) {
            if (D_003255DC & 1) {
                func_001CA5D8(&origin, &dir, &basis, obj->unk0 != 0x58);
            }
            D_003255DC--;
        } else if (D_003255DC > 0) {
            if ((D_003255DC & 3) == 3) {
                func_001CA5D8(&origin, &dir, &basis, obj->unk0 != 0x58);
            }
            D_003255DC--;
        }
    } else {
        D_003255F8 = 0.0f;
        D_003255FC = 0;
        func_001CA6B8();
    }
    if (D_003255D0 < D_0031BDAC) {
        D_003255A0 = 0;
    }
}
