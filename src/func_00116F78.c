#include "common.h"

typedef struct { f32 x, y, z; } V3_116;
typedef struct { f32 x, y, z, w; } V4_116;
typedef struct { f32 m[4][4]; } Mtx116;
typedef struct { u32 count; V4_116 *points; } Path116;
typedef struct { s32 a; s32 b; f32 c; } Frames116;
struct Obj116;
typedef struct {
    u32 state;
    Path116 *path;
    struct Obj116 *objs[4];
    s32 unk18;
    s32 anim;
    f32 time;
    f32 duration;
    f32 pos;
    f32 speed;
    f32 length;
    f32 accel;
    V3_116 start;
    V3_116 end;
    s32 reverse;
} State116;
typedef struct Obj116 {
    u8 pad0[0x13];
    u8 type;
    u8 pad14[0x18];
    s32 node;
    u8 pad30[0x34];
    s32 anim;
    u8 pad68[0x80];
    V3_116 position;
    V3_116 size;
    u8 pad100[0x10];
    State116 *state;
} Obj116;
typedef struct Node116 { struct Node116 *next; s32 unk4; Obj116 *obj; } Node116;
typedef struct { u8 pad0[0x2A4]; Node116 *list; } Room116;
typedef struct { u8 pad0[0xE8]; Room116 *room; } Cur116;
typedef struct { u8 pad0[0x2C]; s32 node; } Player116;

extern Cur116 *D_00338B10;
extern f32 D_002DAB30;
extern char D_002E5748[], D_002E5760[], D_002E5778[];
extern void func_0010D1F0(Obj116 *, s32, s32);
extern void func_00144F08(Obj116 *, f32);
extern void func_00145378(Path116 *, f32 *, f32, V4_116 *, V4_116 *, s32);
extern void func_00145428(Path116 *, f32 *, f32, V4_116 *, V4_116 *, s32);
extern void func_00174028(Mtx116 *, V4_116 *);
extern Frames116 *func_001C8248(Obj116 *, char *, s32);
extern void func_001CE058(s32, s32, f32, s32, f32, s32);
extern s32 func_001CE448(s32);
extern void func_001CE8E0(s32 *, s32, s32, s32, f32, f32);
extern s32 func_002648D0(V3_116 *, Mtx116 *, V3_116 *);
extern void func_00274ED8(s32, Mtx116 *, s32);
extern void func_002751D8(s32);
extern void func_00275280(s32, Mtx116 *);
extern void func_0028BAC8(f32 *, f32 *, f32 *);
extern void func_0028BBF8(f32 *, f32 *, f32 *);
extern f32 func_0028BD08(V4_116 *, V4_116 *);
extern void func_0028BE18(f32 *, f32 *);
extern void func_0028C0A0(f32 *);
extern void func_0028C328(f32 *, f32);
extern void func_0028C3A8(f32 *, f32 *, f32);
extern void func_0028D390(Mtx116 *, Mtx116 *, Mtx116 *);
extern void func_0028D7F8(V4_116 *, Mtx116 *);

static inline void copy3_116(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void func_00116F78(Obj116 *self) {
    Mtx116 playerMtx;
    Mtx116 mat;
    V4_116 dir;
    V4_116 offset;
    V4_116 start;
    V4_116 delta;
    Mtx116 c;
    Mtx116 a;
    Mtx116 b;
    State116 *state = self->state;
    s32 i;
    Node116 *node;

    func_00275280(((Player116 *)D_0031BEB4.unk0)->node, &playerMtx);
    for (i = 0; i != 4; i++) {
        if (state->objs[i]) {
            func_00275280(state->objs[i]->node, &mat);
            func_0028BE18(playerMtx.m[3], mat.m[3]);
        }
    }
    func_00275280(self->node, &mat);
    switch (state->state) {
    case 0: {
        Frames116 *frames;

        if (state->reverse) {
            state->pos = state->path->count - 1;
        } else {
            state->pos = 0.0f;
        }
        frames = func_001C8248(self, D_002E5748, 0);
        func_001CE8E0(&self->anim, 2, frames->a, frames->b, frames->c, 0.0f);
        state->time = 0.0f;
        state->state = 1;
        state->duration = state->length / state->speed;
    }
    case 1:
        state->time += D_002DAB30;
        if (state->duration - state->time < D_002DAB30) {
            state->state = 2;
        } else {
            f32 k = 1.0f - state->time / state->duration;

            func_0028BBF8(&dir.x, &state->end.x, &state->start.x);
            func_0028C328(&dir.x, k);
            func_0028BAC8(mat.m[3], &dir.x, &state->start.x);
            func_00274ED8(self->node, &mat, 1);
        }
        break;
    case 2:
        if (state->reverse) {
            func_00145428(state->path, &state->pos, state->speed, &dir, &offset, 3);
            if (func_0028BD08(state->path->points, &dir) < state->speed * D_002DAB30) {
                state->state = 3;
                copy3_116(&dir.x, &state->path->points->x);
            }
        } else {
            func_00145378(state->path, &state->pos, state->speed, &dir, &offset, 3);
            if (func_0028BD08(&state->path->points[state->path->count - 1], &dir) < state->speed * D_002DAB30) {
                state->state = 3;
                copy3_116(&dir.x, &state->path->points[state->path->count - 1].x);
            }
        }
        offset.y = 0.0f;
        func_0028C0A0(&offset.x);
        copy3_116(mat.m[3], &dir.x);
        mat.m[3][3] = 1.0f;
        func_00174028(&mat, &offset);
        func_00274ED8(self->node, &mat, 1);
        break;
    case 3: {
        Frames116 *frames = func_001C8248(self, D_002E5760, 0);

        func_001CE8E0(&self->anim, 2, frames->a, frames->b, frames->c, 0.2f);
        state->state = 4;
        state->time = 0.0f;
        state->duration = 0.5f;
        state->accel = -state->speed / state->duration;
        state->length = (state->speed + state->accel * state->duration * state->duration) * state->duration;
        copy3_116(&state->start.x, mat.m[3]);
        func_0028C3A8(&dir.x, mat.m[2], state->length);
        func_0028BAC8(&state->end.x, &dir.x, &state->start.x);
    }
    case 4: {
        f32 dist;

        state->time += D_002DAB30;
        copy3_116(&start.x, &state->start.x);
        dist = state->speed * state->time + state->accel * 0.5f * state->time * state->time;
        func_0028BBF8(&delta.x, &state->end.x, &state->start.x);
        func_0028C0A0(&delta.x);
        func_0028C328(&delta.x, dist);
        func_0028BAC8(mat.m[3], &start.x, &delta.x);
        if (state->duration - state->time < D_002DAB30) {
            copy3_116(mat.m[3], &state->end.x);
            state->state = 5;
        }
        func_00274ED8(self->node, &mat, 1);
        break;
    }
    case 5:
        func_001CE058(state->anim, 1, 24.0f, 0, 0.2f, 0xFFFF);
        state->state = 6;
    case 6:
        if (func_001CE448(state->anim) == 0) {
            Frames116 *frames;

            state->state = 0;
            state->reverse ^= 1;
            func_00275280(self->node, &mat);
            func_0028C328(mat.m[0], -1.0f);
            func_0028C328(mat.m[2], -1.0f);
            func_00274ED8(self->node, &mat, 1);
            func_002751D8(self->node);
            frames = func_001C8248(self, D_002E5778, 0);
            func_001CE8E0(&self->anim, 2, frames->a, frames->b, frames->c, 0.0f);
        }
        break;
    }
    for (node = D_00338B10->room->list; node != NULL; node = node->next) {
        Obj116 *obj = node->obj;

        if (obj->type == 0x30) {
            func_00275280(self->node, &a);
            func_00275280(obj->node, &b);
            copy3_116(&dir.x, &self->position.x);
            copy3_116(&offset.x, &obj->position.x);
            func_0028D7F8(&dir, &a);
            func_0028D7F8(&offset, &b);
            copy3_116(a.m[3], &dir.x);
            copy3_116(b.m[3], &offset.x);
            func_0028D390(&c, &b, &a);
            if (func_002648D0(&obj->size, &c, &self->size)) {
                func_0010D1F0(obj, 0xFF, 0);
            }
        }
    }
    func_00144F08(self, 0.0f);
}
