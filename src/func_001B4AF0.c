#include "common.h"

typedef struct { f32 x, y, z; } V_1B4AF0;
typedef struct { u8 pad0[0x20]; f32 alive; u8 pad24[0x10]; f32 vy; u8 pad38[0x20]; } E_1B4AF0;
typedef struct { u8 pad0[0x54]; u8 unk54[0x108]; s32 count; E_1B4AF0 *entries; } O_1B4AF0;
typedef struct {
    s32 unk0; O_1B4AF0 *obj; s32 unk8; void *node; u8 pad10[8]; s32 state; u8 pad1C[0x44];
    f32 timer; s32 kind; u8 *target; s32 active; s32 unk70; s32 follow; s32 unk78;
    V_1B4AF0 pos; V_1B4AF0 last;
} S_1B4AF0;
typedef struct { f32 rate; u8 pad[0x50]; } K_1B4AF0;
extern u32 D_002DAB2C;
extern f32 D_002DAB30;
extern K_1B4AF0 D_002DA56C[];
void func_0025E7B0(void *, f32);
void func_00274ED8(void *, void *, s32);
void func_002751D8(void *);
void func_0028BA40(void *, void *);
void func_0028BBF8(void *, void *, void *);

static inline f32 dt_1B4AF0(void) { return 1.0f / (f32)D_002DAB2C; }

void func_001B4AF0(S_1B4AF0 *s) {
    f32 delta[4];
    f32 sum;
    s32 i;
    V_1B4AF0 *pos = &s->pos;
    V_1B4AF0 *last = &s->last;

    last->x = pos->x;
    last->y = pos->y;
    last->z = pos->z;
    if (s->follow && s->target) {
        V_1B4AF0 *t = (V_1B4AF0 *)(s->target + 0x30);
        pos->x = t->x;
        pos->y = t->y;
        pos->z = t->z;
        func_0028BBF8(delta, pos, last);
    }
    sum = 0.0f;
    for (i = 0; i < s->obj->count; i++) {
        E_1B4AF0 *e = (E_1B4AF0 *)(i * sizeof(E_1B4AF0) + (u32)s->obj->entries);
        e->vy -= dt_1B4AF0() * 980.0f * D_002DA56C[s->kind].rate;
        if (s->follow)
            func_0028BA40(&s->obj->entries[i], delta);
        sum += s->obj->entries[i].alive;
    }
    if (sum == 0.0f && s->timer == 0.0f) {
        s->active = 0;
        return;
    }
    if (s->target) {
        func_00274ED8(s->node, s->target, 0);
        func_002751D8(s->node);
    }
    if (s->timer > 0.0f) {
        s->timer -= D_002DAB30;
        if (s->timer <= 0.0f) {
            s->timer = 0.0f;
            s->state = 2;
            func_0025E7B0(s->obj->unk54, 0.00001f);
            s->target = 0;
        }
    }
}
