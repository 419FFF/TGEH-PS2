#include "common.h"

typedef struct { f32 x, y, z, w; } V4;
typedef struct { f32 m[3][4]; V4 pos; } Mtx;
typedef struct { V4 a, b, c, d; } Tri;
typedef struct { char pad0[0xD0]; u16 flags; } Obj;
typedef struct {
    Tri *tris; u32 count; s32 max; s32 stride;
    s32 unk10, unk14, unk18, unk1C, unk20;
    f32 unk24, unk28, unk2C, unk30;
} List;
extern List D_002DCE08;
extern V4 D_00301B30;
extern f32 D_00301BD4;
extern Tri *D_00327AA8;
extern u32 D_002D9D50;
extern Obj **D_002D9D4C;
extern void func_0028C990(Mtx *);
extern void func_00275280(Obj *, Mtx *);
extern void func_0028D390(Mtx *, Mtx *, Mtx *);
extern void func_00273628(Obj *, Mtx *, Mtx *, f32);
extern void func_0028BBF8(V4 *, V4 *, V4 *);
extern void func_0028C4B8(V4 *, V4 *, V4 *);
extern f32 func_0028C0A0(V4 *);
extern f32 func_0028BE78(V4 *, V4 *);
extern void func_0028C328(V4 *, f32);
extern void func_0028BB50(V4 *, V4 *);
extern void func_0028BA40(V4 *, V4 *);
extern void func_0015F830(Tri **, V4 *);

static inline void copy4(V4 *d, V4 *s) { d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }
static inline void begin(List *l, s32 stride, s32 max, s32 enable, Tri *tris) {
    l->tris = tris;
    l->unk10 = enable;
    l->unk14 = 0;
    l->unk18 = 0;
    l->unk1C = 0;
    l->unk20 = 0;
    l->max = max;
    l->stride = stride;
    l->count = 0;
    l->unk2C = 0.0f;
    l->unk28 = 0.0f;
    l->unk24 = 0.0f;
    l->unk30 = 0.0f;
}
static inline void end(List *l) {
    l->unk10 = 0;
    l->unk14 = 0;
    l->unk18 = 0;
    l->unk1C = 0;
    l->unk20 = 0;
    l->tris = 0;
    l->max = 0;
    l->stride = 0;
    l->count = 0;
    l->unk2C = 0.0f;
    l->unk28 = 0.0f;
    l->unk24 = 0.0f;
    l->unk30 = 0.0f;
}
static inline void triNormal(V4 *n, Tri *tri) {
    V4 e1;
    V4 e2;
    func_0028BBF8(&e1, &tri->b, &tri->a);
    func_0028BBF8(&e2, &tri->c, &tri->a);
    func_0028C4B8(n, &e1, &e2);
    func_0028C0A0(n);
}
static inline void pushOut(Tri *tri, V4 *d) {
    union { Tri *t; V4 v; } u;
    u.t = tri;
    func_0028BB50(&u.t->a, &D_00301B30);
    func_0028BB50(&u.t->b, &D_00301B30);
    func_0028BB50(&u.t->c, &D_00301B30);
    func_0015F830(&u.t, d);
}

s32 func_001600C8(void) {
    Mtx m1;
    s32 changed;
    u32 pass;
    s32 moved;
    u32 count;
    u32 i;
    Tri *tris;

    func_0028C990(&m1);
    copy4(&m1.pos, &D_00301B30);
    moved = 0;
    pass = 0;
    do {
        changed = 0;
        begin(&D_002DCE08, sizeof(Tri), 1000, 1, D_00327AA8);
        for (i = 0; i < D_002D9D50; i++) {
            if (!(D_002D9D4C[i]->flags & 2)) {
                Mtx m2;
                Mtx m3;
                copy4(&m1.pos, &D_00301B30);
                func_00275280(D_002D9D4C[i], &m2);
                func_0028D390(&m3, &m1, &m2);
                func_00273628(D_002D9D4C[i], &m3, &m2, D_00301BD4);
            }
        }
        count = D_002DCE08.count;
        tris = D_002DCE08.tris;
        if (count != 0) {
            for (i = 0; i < count; i++) {
                V4 n;
                V4 d;
                f32 dist;
                triNormal(&n, &tris[i]);
                func_0028BBF8(&d, &D_00301B30, &tris[i].a);
                dist = func_0028BE78(&d, &n);
                if (dist < D_00301BD4 && dist > 0.0f) {
                    changed = 1;
                    moved = 1;
                    func_0028C328(&n, D_00301BD4 + 0.01f - dist);
                    pushOut(&tris[i], &d);
                    func_0028BA40(&D_00301B30, &d);
                    func_0028C0A0(&d);
                    func_0028C328(&d, D_00301BD4 + 0.01f);
                    func_0028BB50(&D_00301B30, &d);
                }
            }
        }
        end(&D_002DCE08);
    } while (count != 0 && ++pass < 11 && changed);
    return moved;
}
