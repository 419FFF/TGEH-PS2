#include "common.h"

typedef struct { f32 x0; s32 x4; f32 x8; f32 xC; } State1B6;
typedef struct { u8 pad0[0x20]; f32 x20; u8 pad24[0x34]; } Elem1B6;
typedef struct { u8 pad0[0x15C]; u32 count; Elem1B6 *elems; u8 pad164[0x18]; State1B6 *state; } Obj1B6;
typedef struct { u8 pad0[0x30]; s32 pos; f32 x34; } Ent1B6;
typedef struct { u8 pad0[0x110]; s32 *mode; } Player1B6;
extern s8 D_00319CE9;
extern void func_001BD2B0(void *, s32 *, s32);
extern s32 func_001BF1F0(s32);
extern void func_0025E7B0(void *, f32);
extern void func_002756A8(void *, s32);

void func_001B6DD0(Obj1B6 *obj, void *node, Ent1B6 *ent)
{
    State1B6 *state = obj->state;
    s32 hit;
    s32 active = 0;
    u32 i;
    s32 *mode;

    func_001BD2B0(&ent->pos, &hit, 0);
    mode = ((Player1B6 *)D_0031BEB4.unk0)->mode;
    if (mode && (*mode == 0x10 || *mode == 0x11 || *mode == 0x12 || *mode == 0x13 || *mode == 0x17 || *mode == 0x16))
        active = 1;
    if (!hit)
        active = state->x4;
    else if (active && func_001BF1F0(hit))
        active = 0;
    if (state->x8 > 0.0f) {
        state->x8 -= 0.025f;
        if (state->x8 < 0.0f) {
            func_0025E7B0((u8 *)obj + 0x54, 100000.0f);
            state->x8 = 0.0f;
        }
    } else if (!state->x4 && active) {
        state->x8 = 0.2f;
        state->xC = ent->x34;
    } else {
        func_0025E7B0((u8 *)obj + 0x54, 0.0f);
    }
    state->x4 = active;
    ent->x34 = state->xC;
    for (i = 0; i < obj->count; i++) {
        if (obj->elems[i].x20 != 0.0f)
            break;
    }
    if (i == obj->count) {
        if (D_00319CE9 >= 0x14) {
            func_002756A8(node, 0);
            D_00319CE9 = 0;
        } else {
            D_00319CE9++;
        }
    } else {
        D_00319CE9 = 0;
    }
}
