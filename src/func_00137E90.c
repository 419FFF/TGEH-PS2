#include "common.h"

typedef struct { f32 x, y, z; } Vec3_137E90;
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4_137E90;
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx_137E90;
typedef struct { u8 pad0[0x2C]; void **unk2C; } Node_137E90;
typedef struct { u8 pad0[0x2C]; Node_137E90 *node; } Owner_137E90;
typedef struct { Node_137E90 *node; } NodeRef_137E90;
typedef struct { u8 pad0[4]; char *points; } Rope_137E90;
typedef struct { u8 pad0[0x10]; Mtx_137E90 mtx; Vec3_137E90 unk50; u8 unk5C[4]; } Obj_137E90;
typedef struct { u32 start, end; f32 speed; } AnimRange_137E90;
typedef struct {
    s32 unk0;
    u8 pad4[0xC];
    u8 unk10[0x30];
    Vec3_137E90 unk40;
    u8 pad4C[0x50];
    s32 unk9C;
    u8 padA0[0x64];
    u8 unk104[0x23C];
    Rope_137E90 *unk340;
    f32 unk344;
    f32 unk348;
    f32 unk34C;
    s32 unk350;
    NodeRef_137E90 *unk354;
    u8 pad358[8];
    Mtx_137E90 unk360;
    u8 unk3A0[0xC];
    void *unk3AC;
    Owner_137E90 *unk3B0;
    f32 unk3B4;
} State_137E90;
extern f32 D_002DAB30;
extern char D_002E6888[];
extern char D_002E7538[];
void *func_002C5700(void *, int, u32);
AnimRange_137E90 *func_001C8248(void *, char *, s32);
void func_001CE8E0(void *, s32, u32, u32, f32, f32);
s32 func_001CE9C8(void *);
Obj_137E90 *func_002490E0(Node_137E90 *, NodeRef_137E90 *, void *, s32, f32);
void func_0024D288(void *, void *, s32);
void func_0024D438(void *);
void func_0024DC68(void *, f32);
void func_00274298(Node_137E90 *, void *);
void func_00274660(void *, Node_137E90 *, s32);
void func_00274ED8(Node_137E90 *, void *, s32);
void func_00275280(Node_137E90 *, Mtx_137E90 *);
void func_00275300(Node_137E90 *, s32 *);
void func_0028BA40(void *, void *);
void func_0028BAC8(void *, void *, void *);
void func_0028BB50(void *, void *);
void func_0028BBF8(void *, void *, void *);
void func_0028BC88(void *);
f32 func_0028C0A0(void *);
void func_0028C328(void *, f32);
void func_0028D510(void *, void *, void *);
void func_0028D7F8(void *, Mtx_137E90 *);

static inline void copy3(Vec3_137E90 *d, Vec3_137E90 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void copymtx(Mtx_137E90 *d, Mtx_137E90 *s) {
    d->m[0][0] = s->m[0][0];
    d->m[0][1] = s->m[0][1];
    d->m[0][2] = s->m[0][2];
    d->m[0][3] = s->m[0][3];
    d->m[1][0] = s->m[1][0];
    d->m[1][1] = s->m[1][1];
    d->m[1][2] = s->m[1][2];
    d->m[1][3] = s->m[1][3];
    d->m[2][0] = s->m[2][0];
    d->m[2][1] = s->m[2][1];
    d->m[2][2] = s->m[2][2];
    d->m[2][3] = s->m[2][3];
    d->m[3][0] = s->m[3][0];
    d->m[3][1] = s->m[3][1];
    d->m[3][2] = s->m[3][2];
    d->m[3][3] = s->m[3][3];
}

void func_00137E90(Owner_137E90 *owner, State_137E90 *state) {
    Vec3_137E90 dir;

    switch (state->unk350) {
    case 0: {
        AnimRange_137E90 *range;

        if (func_001CE9C8((u8 *)owner + 0x64))
            break;
        state->unk350 = 1;
        range = func_001C8248(owner, D_002E6888, 0);
        func_001CE8E0((u8 *)owner + 0x64, 2, range->start, range->end, range->speed, 0.0f);
        func_0024DC68(state->unk3B0, 0.0f);
        func_0024D288(state->unk3B0, owner, 1);
        state->unk3B4 = 0.2f;
    }
    case 1: {
        Mtx_137E90 mtx;
        Vec4_137E90 pos;
        Vec4_137E90 q;
        s32 angle;
        f32 t;
        f32 dist;

        if (state->unk3B4 < 1.0f) {
            state->unk3B4 += 0.02f;
            if (state->unk3B4 > 1.0f)
                state->unk3B4 = 1.0f;
            func_0024DC68(state->unk3B0, state->unk3B4);
        }
        state->unk344 += D_002DAB30;
        t = state->unk344;
        dist = state->unk34C * t * t;
        func_0028BBF8(&dir, state->unk340->points + 0x10, state->unk340->points);
        func_0028C0A0(&dir);
        func_0028C328(&dir, dist);
        func_0028BA40(&dir, state->unk340->points);
        func_00275280(state->unk354->node, &mtx);
        func_0028BAC8(mtx.m[3], &dir, state->unk3A0);
        func_00274ED8(state->unk354->node, &mtx, 0);
        func_00274298(state->unk354->node, *state->unk354->node->unk2C);
        func_00274660(*((Owner_137E90 *)D_0031BEB4.unk0)->node->unk2C, state->unk354->node, 0);
        copy3((Vec3_137E90 *)&pos, (Vec3_137E90 *)state->unk354->node);
        pos.y -= 30.0f;
        func_0028D7F8(&pos, &mtx);
        func_0028D510(&q, state->unk104, state->unk10);
        func_0028BB50(&pos, &q);
        copy3(&state->unk40, (Vec3_137E90 *)&pos);
        if (state->unk348 - 20.0f < dist) {
            state->unk350 = 2;
            func_0024D438(state->unk3B0);
            {
                AnimRange_137E90 *range = func_001C8248(owner, D_002E7538, 0);

                func_001CE8E0((u8 *)owner + 0x64, 1, range->start, range->end, range->speed, 0.2f);
            }
        }
        func_00275300(owner->node, &angle);
        func_00274ED8(state->unk3B0->node, (void *)angle, 0);
        break;
    }
    case 2: {
        Obj_137E90 *obj;

        if (func_001CE9C8((u8 *)owner + 0x64))
            break;
        state->unk0 = 2;
        state->unk9C = 0;
        func_002C5700(&dir, 0, sizeof(dir));
        func_0028BBF8(&dir, state->unk340->points, state->unk340->points + 0x10);
        obj = func_002490E0(state->unk354->node, state->unk354, &dir, 0, 10.0f);
        func_0028BBF8(&obj->unk50, state->unk340->points + 0x10, state->unk340->points);
        copymtx(&obj->mtx, &state->unk360);
        func_0028BC88(obj->unk5C);
        func_00274298(state->unk354->node, *state->unk354->node->unk2C);
        func_00274660(state->unk3AC, state->unk354->node, 0);
        break;
    }
    }
}
