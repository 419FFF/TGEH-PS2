#include "common.h"

typedef struct { s32 model; u8 anim[0x38]; void *owner; } Slot113188;
typedef struct { u8 pad0[0x30]; Slot113188 slots[8]; } Set113188;
typedef struct { u8 pad0[0xC0]; Set113188 *set; u32 unkC4; s32 unkC8; } Ctx113188;
typedef struct { u8 pad0[0x2C]; s32 **unk2C; } Model113188;
typedef struct { u8 pad0[0x38]; u8 unk38; } Flags113188;
typedef struct { u8 pad0[0x2C]; Model113188 *unk2C; u8 pad30[0x30]; Flags113188 *unk60; u8 pad64[0xAC]; Ctx113188 *ctx; } Obj113188;
void func_001130A8(void *);
f32 func_001CE968(void *);
void func_001CE8E0(void *, s32, s32, s32, f32, f32);
void func_00274660(s32, s32, s32);
void func_00274ED8(s32, f32 *, s32);
void func_002751D8(s32);
void func_00275280(void *, f32 *);
void func_002756A8(void *, s32);

void func_00113188(Obj113188 *p) {
    f32 mtx[16] __attribute__((aligned(16)));
    Ctx113188 *ctx = p->ctx;
    Set113188 *set;
    s32 parent;
    u32 i;
    u32 best;
    f32 bestTime;

    if (ctx->unkC4 != 0xFF) {
        func_001130A8(p);
    }
    set = ctx->set;
    parent = *p->unk2C->unk2C;
    func_00275280(p->unk2C, mtx);
    func_002756A8(p->unk2C, 0);
    best = 0xFF;
    bestTime = -1.0f;
    for (i = 0; i < 8; i++) {
        f32 time;
        if (set->slots[i].owner == NULL) {
            break;
        }
        time = func_001CE968(set->slots[i].anim);
        if (time > bestTime) {
            bestTime = time;
            best = i;
        }
    }
    if (i >= 8) {
        func_001130A8(set->slots[best].owner);
        i = best;
    }
    set->slots[i].owner = p;
    ctx->unkC4 = i;
    func_002756A8((void *)set->slots[i].model, 1);
    func_00274ED8(set->slots[i].model, mtx, 0);
    func_002751D8(set->slots[i].model);
    func_00274660(parent, set->slots[i].model, 8);
    func_001CE8E0(set->slots[i].anim, 1, 1, 0x18, 24.0f, 0.0f);
    ctx->unkC8 = (s32)p->unk2C;
    p->unk2C = (Model113188 *)set->slots[i].model;
    if (p->unk60 != NULL) {
        p->unk60->unk38 |= 1;
    }
}
