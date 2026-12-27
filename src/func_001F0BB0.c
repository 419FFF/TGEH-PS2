#include "common.h"

typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) MtxF0BB0;
typedef struct { u8 pad0[0x2C]; void *node; } ModelF0BB0;
typedef struct { ModelF0BB0 *model; u8 pad4[0x2C]; } SlotF0BB0;
typedef struct {
    u8 pad0[8];
    SlotF0BB0 slots[3];
    u8 pad98[0xC4 - 0x98];
    s32 index;
    s32 flag;
    u8 padCC[0x114 - 0xCC];
    f32 time;
    f32 total;
    f32 end;
    f32 warn;
} StateF0BB0;
typedef struct {
    void *actor;
    s32 arg;
    u32 state;
    f32 timer;
    f32 pos;
    f32 speed;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
} ObjF0BB0;
extern StateF0BB0 D_00328AD0;
extern f32 D_002DAB30;
extern s32 D_002DAE98[];
extern f32 D_002DAEB8[];
extern s32 D_002DAEC8;
void func_001CE058(s32, s32, s32, s32, f32, f32);
void func_001EFD90(f32);
void func_001F07D8(void *, s32, f32);
void func_0023F9F0(void *);
void func_00275280(void *, MtxF0BB0 *);
void func_00274ED8(void *, MtxF0BB0 *, s32);

void func_001F0BB0(ObjF0BB0 *obj) {
    switch (obj->state) {
    case 0:
        func_001CE058(obj->unk20, 2, 0, 0xFFFF, 24.0f, 0.0f);
        obj->state = 1;
        func_001EFD90(0.0f);
        break;
    case 1:
        break;
    case 2:
        obj->timer += D_002DAB30;
        if (obj->timer > 1.0f) {
            obj->timer = 0.0f;
            obj->pos = 0.0f;
            obj->state = 3;
            func_001CE058(obj->unk1C, 2, 0, 0xFFFF, 24.0f, obj->timer);
        }
        break;
    case 3:
        obj->timer += D_002DAB30;
        if (obj->timer > D_002DAEB8[D_00328AD0.index]) {
            obj->timer = 0.0f;
            obj->state = 4;
            func_001CE058(obj->unk24, 2, 0, 0xFFFF, 24.0f, obj->timer);
            D_00328AD0.total = 5.0f / obj->speed * 25.0f;
            D_00328AD0.end = D_00328AD0.total - D_002DAE98[D_00328AD0.index];
            D_00328AD0.warn = D_00328AD0.end - 8.33333396911621f;
        }
        break;
    case 4:
        D_00328AD0.time += 1.0f;
        if (D_00328AD0.time == 5.0f) {
            func_001EFD90(1.0f);
        }
        obj->pos += obj->speed * D_002DAB30;
        if (obj->pos > 10.0f) {
            obj->state = 7;
        }
        if (D_00328AD0.time > D_00328AD0.total + 1.0f && D_002DAEC8 != 2) {
            func_001EFD90(2.0f);
            D_00328AD0.flag = 0;
        }
        if (D_00328AD0.time > D_00328AD0.end - 12.0f && D_00328AD0.time < D_00328AD0.end) {
            D_00328AD0.flag = 1;
        }
        break;
    case 5:
        break;
    case 6:
        break;
    case 7:
        obj->speed -= D_002DAB30 * 2.0f;
        if (obj->speed < 1.0f) {
            obj->speed = 1.0f;
        }
        obj->pos += obj->speed * D_002DAB30;
        if (obj->pos > 11.0f) {
            MtxF0BB0 mtx;

            func_00275280(D_00328AD0.slots[D_00328AD0.index].model->node, &mtx);
            func_00274ED8(D_00328AD0.slots[D_00328AD0.index].model->node, &mtx, 1);
            func_0023F9F0(obj->actor);
            obj->state = 8;
            func_001CE058(obj->unk18, 2, 0, 0xFFFF, 24.0f, 0.0f);
        }
        break;
    case 8:
        break;
    case 9:
        break;
    case 10:
        break;
    }
    if (obj->state - 5 >= 2) {
        func_001F07D8(obj->actor, obj->arg, obj->pos);
    }
}
