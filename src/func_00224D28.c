#include "common.h"

typedef struct { f32 x, y, z; } Vec224;
typedef struct { f32 m[4][4]; } Mtx224;
typedef struct { char pad0[0x38]; f32 y; } Node224;
typedef struct {
    char pad0[0xC];
    u32 state;
    Node224 *node;
    char pad14[8];
    f32 pos;
    char pad20[0xC];
    f32 vel;
    f32 timer;
    char pad34[0x40];
} Seg224;
typedef struct { char pad0[0x2C]; void *model; } Obj224;
typedef struct { char pad0[0x10]; Obj224 *obj; } Hit224;
typedef struct {
    char pad0[0x2E0];
    Seg224 seg[19];
    char padB7C[4];
    f32 speed;
    char padB84[4];
    Hit224 *attached;
} Chain224;

extern void *D_0031BF18;
extern Hit224 *D_00336828;
extern f32 D_002DAB30;
#define PLAYER224 (*(Obj224 **)&D_0031BEB4)
extern Hit224 *func_00224CB8(Chain224 *, void *);
extern void func_00223E68(s32);
extern void func_00223FD0(void);
extern void func_00224118(void);
extern void func_002241E8(Chain224 *, Seg224 *);
extern void func_00274ED8(void *, Mtx224 *, s32);
extern void func_00275280(void *, Mtx224 *);
extern void func_00275300(void *, f32 **);
extern void func_0028D7F8(Vec224 *, f32 *);
extern void func_0028D980(Vec224 *, f32 *);

static inline void copy224(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline Hit224 *current224(Chain224 *c) {
    if (D_0031BF18 != NULL) {
        return func_00224CB8(c, D_0031BF18);
    }
    return c->attached;
}

void func_00224D28(s32 arg0, Chain224 *c) {
    Obj224 *cur;
    Hit224 *hit;
    Hit224 *prev;
    Vec224 vec;
    Mtx224 mat;
    f32 speed;
    f32 sum;
    s32 i;

    cur = NULL;
    prev = current224(c);
    if (prev != NULL) {
        cur = prev->obj;
    }
    hit = func_00224CB8(c, cur);
    D_00336828 = hit;
    if (hit != NULL) {
        f32 *from;
        f32 *m;

        func_00275300(cur->model, &from);
        func_00275300(PLAYER224->model, &m);
        copy224(&vec.x, m + 12);
        func_0028D980(&vec, from);
        c->attached = hit;
    }
    speed = c->speed;
    c->seg[18].vel = speed;
    c->seg[18].pos += D_002DAB30 * speed;
    sum = 0.0f;
    func_002241E8(c, &c->seg[18]);
    for (i = 17; i != -1; i--) {
        sum += c->seg[i + 1].node->y;
        sum += c->seg[i].node->y;
        switch (c->seg[i].state) {
        case 0:
            c->seg[i].state = 1;
        case 1:
            c->seg[i].vel = speed;
            c->seg[i].pos = c->seg[18].pos - sum;
            break;
        case 2:
            c->seg[i].state = 3;
            c->seg[i].timer = 0.0f;
        case 3:
            c->seg[i].timer += D_002DAB30;
            c->seg[i].pos = c->seg[18].pos - sum;
            if (c->seg[i].timer > 7.0f) {
                c->seg[i].state = 4;
            }
            break;
        case 4:
            c->seg[i].pos += c->seg[i].vel * D_002DAB30;
            c->seg[i].vel -= (c->seg[i].vel * 0.25f + 50.0f) * D_002DAB30;
            if (c->seg[i].vel < 0.0f) {
                c->seg[i].vel = 0.0f;
                c->seg[i].state = 5;
            }
            break;
        case 5:
            c->seg[i].pos += c->seg[i].vel * D_002DAB30;
            c->seg[i].vel -= (c->seg[i].vel * 0.25f + 50.0f) * D_002DAB30;
            if (c->seg[i].vel < 0.0f) {
                c->seg[i].vel = 0.0f;
            }
            break;
        }
        func_002241E8(c, &c->seg[i]);
    }
    if (cur != NULL) {
        f32 *m;

        func_00275300(cur->model, &m);
        func_0028D7F8(&vec, m);
        func_00275280(PLAYER224->model, &mat);
        copy224(mat.m[3], &vec.x);
        func_00274ED8(PLAYER224->model, &mat, 0);
    }
    func_00224118();
    func_00223E68(arg0);
    func_00223FD0();
}
