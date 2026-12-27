#include "common.h"

typedef struct { f32 x, y, z; } Vec158490;
typedef struct { u32 start, end; f32 time; } Anim158490;
typedef struct { s32 id; void *obj; Vec158490 pos; Vec158490 vel; } Msg158490;
typedef struct {
    s32 state;
    Anim158490 *anim;
    s32 sound8;
    s32 soundC;
    s32 sound10;
    s32 sound14;
    s32 *unk18;
    f32 *unk1C;
    u8 unk20[0xC];
    f32 timer;
} State158490;

extern void func_001CE058(s32, s32, s32, s32, f32, f32);
extern s32 func_00144600(void *, void *, s32, s32, f32, f32);
extern void func_001CE8E0(void *, s32, u32, u32, f32, f32);
extern void func_00275280(void *, void *);
extern void func_00101C90(void *, void *, s32, f32);
extern s32 func_001CE9C8(void *);
extern s32 func_001CE448(s32);
extern f32 func_00101060(void *);
extern void func_001017B0(void *, s32, s32, f32);
extern void (*D_002FDC80)(Msg158490 *);
extern f32 D_002DAB30;

void func_00158490(u8 *obj) {
    State158490 *state = *(State158490 **)(obj + 0x110);
    union {
        f32 mtx[4][4];
        Msg158490 msg;
    } u;

    switch (state->state) {
    case 0:
        func_001CE058(state->sound8, 1, 0, 0, 24.0f, 0.0f);
        obj[0x14] = 0;
        *(u16 *)(obj + 0x10) |= 0x800;
        state->state = 1;
        break;
    case 1:
        func_001CE058(state->sound8, 1, 0, 0xFFFF, 24.0f, 0.0f);
        obj[0x14] = 2;
        state->state = 2;
        break;
    case 2:
        if (func_001CE448(state->sound8) == 0) {
            state->state = 9;
        }
        break;
    case 4:
        func_001CE058(state->soundC, 2, 0, 0xFFFF, 24.0f, 0.2f);
        state->state = 5;
        break;
    case 5:
        if (func_00144600(obj, state->unk20, 1, 0, 0.0f, 0.0f) & 2) {
            state->state = 9;
        }
        break;
    case 9: {
        Anim158490 *anim = state->anim;

        func_001CE8E0(obj + 0x64, 1, anim->start, anim->end, anim->time, 0.2f);
        state->state = 10;
        break;
    }
    case 10:
        func_00275280(*(void **)(obj + 0x2C), u.mtx);
        func_00101C90(obj, u.mtx, *state->unk18, 15.0f);
        if (func_001CE9C8(obj + 0x64) == 0) {
            if (func_00144600(obj, state->unk20, 1, 0, 0.0f, 0.0f) & 2) {
                state->state = 9;
            } else {
                state->state = 4;
            }
        }
        break;
    case 6:
        if (func_001CE448(state->sound10) == 0) {
            obj[0x174] = 0;
            *(s32 *)(obj + 0x160) = 0;
            obj[0x175] = 0;
            state->state = 7;
            state->timer = *state->unk1C;
            obj[0x14] = 0;
        }
        break;
    case 7:
        state->timer -= D_002DAB30;
        if (state->timer <= 0.0f) {
            func_001CE058(state->sound14, 1, 2, 0xFFFF, 24.0f, 0.0f);
            state->state = 8;
            obj[0x14] = 2;
        }
        break;
    case 8:
        if (func_001CE448(state->sound14) == 0) {
            state->state = 9;
        }
        break;
    }

    if (obj[0x174]) {
        obj[0x174] = 0;
        *(s32 *)(obj + 0x160) = 0;
        if (func_00101060(obj) > 0.000001f) {
            Vec158490 *hit = (Vec158490 *)(obj + 0x150);
            if (D_002FDC80) {
                u.msg.pos.x = hit->x;
                u.msg.vel.x = u.msg.vel.y = u.msg.vel.z = 0.0f;
                u.msg.pos.y = hit->y;
                u.msg.pos.z = hit->z;
                u.msg.id = *(s32 *)(obj + 0x160);
                u.msg.obj = obj;
                D_002FDC80(&u.msg);
            }
            func_001CE058(state->sound10, 1, 0, 0x14, 24.0f, 0.2f);
            state->state = 6;
            func_001017B0(hit, 0, 0, -1.0f);
        }
    }
}
