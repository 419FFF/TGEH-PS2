#include "common.h"

typedef struct { f32 x, y, z, w; } V4_102868;
typedef struct { s32 id; u16 kind; u16 type; union { V4_102868 v; struct { s32 a, b; f32 c; } m; } u; } Param_102868;
typedef struct { s32 unk0; u16 count; u16 unk6; Param_102868 *params; } Defs_102868;
typedef struct { u8 unk0[0xE]; u16 count; Param_102868 *params; } Over_102868;
typedef struct {
    u8 unk0[0xC]; s32 name; u16 flags; u8 unk12[3]; u8 state; u8 unk16[6];
    Defs_102868 *defs; Over_102868 *over; V4_102868 *values; s32 unk28; void *model;
    u8 unk30[0x120]; u8 hit[0x2C];
} Actor_102868;
typedef struct { u16 used; u16 id; void *actor; u8 unk8[0x38]; } Slot_102868;
typedef struct { u8 unk0[0x14]; u32 count; } Info_102868;
typedef struct { u8 unk0[0x1C]; Info_102868 *info; u8 unk20[8]; Slot_102868 *slots; } Slots_102868;

extern char D_002E4090[];
extern Slots_102868 *D_00320058;
extern s32 D_003390F0;
void func_002D47E0(const char *, ...);
void func_001C8380(Actor_102868 *, s32, V4_102868 *);
s32 func_001C8D98(Actor_102868 *, f32 *);
void func_00274ED8(void *, f32 *, s32);
void func_002751D8(void *);
void *func_002C5700(void *, s32, s32);
void func_001A4328(void *, f32, s32);
void func_001C8F70(Actor_102868 *);
void func_00102B58(Actor_102868 *, u8);

static inline void apply_102868(Actor_102868 *actor, Param_102868 *p, V4_102868 *v) {
    if (p->type != 1) {
        *v = p->u.v;
        func_001C8380(actor, p->id, v);
    }
}

void func_00102868(Actor_102868 *actor) {
    V4_102868 v;
    f32 matrix[16];
    u32 i;
    s32 n;

    n = 0;
    func_002D47E0(D_002E4090, actor->name);
    for (i = 0; i < actor->defs->count; i++) {
        if (actor->defs->params[i].kind == 2) {
            switch (actor->defs->params[i].type) {
            case 0:
                actor->values[n].x = actor->defs->params[i].u.v.x;
                break;
            case 2:
                actor->values[n].x = actor->defs->params[i].u.v.x;
                actor->values[n].y = actor->defs->params[i].u.v.y;
                actor->values[n].z = actor->defs->params[i].u.v.z;
                actor->values[n].w = actor->defs->params[i].u.v.w;
                break;
            case 3:
                *(s32 *)&actor->values[n].x = actor->defs->params[i].u.m.a;
                *(s32 *)&actor->values[n].y = actor->defs->params[i].u.m.b;
                actor->values[n].z = actor->defs->params[i].u.m.c;
                break;
            }
            n++;
        }
    }
    if (actor->over) {
        for (i = 0; i < actor->over->count; i++) {
            apply_102868(actor, &actor->over->params[i], &v);
        }
    }
    if (func_001C8D98(actor, matrix)) {
        func_00274ED8(actor->model, matrix, 1);
        func_002751D8(actor->model);
    }
    func_002C5700(actor->hit, 0, sizeof(actor->hit));
    func_001A4328(actor->model, 1.0f, 1);
    func_001C8F70(actor);
    func_00102B58(actor, actor->state);
    actor->flags &= ~0x100;
    for (i = 0; i < D_00320058->info->count; i++) {
        Slot_102868 *s = &D_00320058->slots[i];
        if (s->id == D_003390F0 && s->actor == actor)
            s->used = 1;
    }
}
