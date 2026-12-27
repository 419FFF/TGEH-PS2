#include "common.h"

typedef struct { u8 c[4]; } Col26;
typedef struct {
    f32 pos[3]; Col26 col; f32 u0, v0, u1, v1; f32 life, f24; u8 pad28[8]; f32 vel[3];
    f32 r, g, b, a; u8 pad4C[8]; u32 f54;
} Part26;
typedef struct { f32 pos[3]; Col26 col; f32 u0, v0, u1, v1; f32 life, f24; u8 pad28[4]; u32 f2C; } Vtx26;
typedef struct { u8 pad[0x14C]; u8 *verts; s32 stride; } Model26;
struct Emit26;
typedef struct { u8 pad[0x2C]; s32 unk2C; u8 pad30[0x110]; void (*cb)(struct Emit26 *, Model26 *, f32 *); } Def26;
typedef struct Emit26 {
    u8 pad0[0x4C]; s32 state; Def26 *def; f32 time; f32 life; u8 pad5C[0xEC];
    f32 rate; f32 interval; u8 pad150[0xC]; u32 count; Part26 *parts; s32 mode; f32 last; f32 prev[3]; f32 timer;
} Emit26;
extern s32 D_00342D50;
extern s32 D_002DCC04;
extern f32 D_00343700;
extern void func_0025ECD8(Part26 *, s32, f32 *);
extern void func_0025F1E8(Part26 *, u32, f32, f32 *, Model26 *);
extern void func_00260150(Emit26 *);
extern void func_0028C3A8(f32 *, f32 *, f32);
extern void func_0028D5A8(f32 *, f32 *);

static inline void copy26(f32 *d, f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline s32 fbits26(f32 f)
{
    union { f32 f; s32 i; } u;
    u.f = f;
    return u.i;
}

static inline s32 ftoi26(f32 f)
{
    s32 x = fbits26(f);
    s32 sh = 0x9D - ((u32)(x & 0x7F800000) >> 23);
    s32 m;
    if ((u32)sh >= 32) sh = 31;
    m = ((x & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f) return -m >> sh;
    return m >> sh;
}

s32 func_002601A8(Emit26 *e, Model26 *model, f32 *pose)
{
    f32 remaining = 0.0f;
    f32 delta, t;
    u32 i;

    if (D_00342D50 != 0) return 1;
    if (e->last < 0.0f) {
        e->last = D_00343700;
        if (e->state == 2) e->state = 1;
        copy26(e->prev, pose + 12);
        return 1;
    }
    if (D_002DCC04 == 0) {
        if (e->def->cb != 0) e->def->cb(e, model, pose);
    }
    delta = D_00343700 - e->last;
    e->last = D_00343700;
    if (delta > 0.04f) delta = 0.04f;
    if (D_002DCC04 == 0) {
        func_0025F1E8(e->parts, e->count, delta, &e->time, model);
        switch ((u32)e->state) {
        case 0:
            break;
        case 1:
            if (e->rate <= 0.0f) break;
            if (delta < e->timer) {
                e->timer -= delta;
            } else {
                remaining = delta - e->timer;
                e->timer = e->timer + (ftoi26(remaining * e->rate) + 1) * e->interval - delta;
            }
            break;
        case 2:
            e->state = 1;
            break;
        }
    }
    for (i = 0; i < e->count; i++) {
        Part26 *p = &e->parts[i];
        Vtx26 *d;
        u8 *c;
        if (D_002DCC04 == 0 && remaining > 0.0f && p->life == 0.0f) {
            f32 from[4];
            f32 to[4];
            f32 blend;
            func_0025ECD8(p, e->def->unk2C, &e->time);
            func_0028D5A8(p->vel, pose);
            func_0028D5A8(p->pos, pose);
            blend = remaining / delta;
            func_0028C3A8(from, e->prev, blend);
            func_0028C3A8(to, pose + 12, 1.0f - blend);
            p->pos[0] += from[0] + to[0];
            p->pos[1] += from[1] + to[1];
            p->pos[2] += from[2] + to[2];
            func_0025F1E8(p, 1, remaining, &e->time, model);
            remaining -= e->interval;
        }
        if (e->mode == 0) {
            d = (Vtx26 *)(model->verts + i * model->stride);
            if (p->life == 0.0f) {
                d->life = 0.0f;
            } else {
                d->life = p->life;
                d->f24 = p->f24;
                d->pos[0] = p->pos[0];
                d->pos[1] = p->pos[1];
                d->pos[2] = p->pos[2];
                d->u1 = p->u1;
                d->v1 = p->v1;
                d->u0 = p->u0;
                d->v0 = p->v0;
                c = d->col.c;
                c[0] = ftoi26(p->b * 255.0f + 0.5f);
                c[1] = ftoi26(p->g * 255.0f + 0.5f);
                c[2] = ftoi26(p->r * 255.0f + 0.5f);
                c[3] = ftoi26(p->a * 255.0f + 0.5f);
                d->f2C = p->f54;
            }
        } else if (p->life != 0.0f) {
            c = p->col.c;
            c[0] = ftoi26(p->b * 255.0f + 0.5f);
            c[1] = ftoi26(p->g * 255.0f + 0.5f);
            c[2] = ftoi26(p->r * 255.0f + 0.5f);
            c[3] = ftoi26(p->a * 255.0f + 0.5f);
            d = (Vtx26 *)(model->verts + i * model->stride);
            d->f2C = p->f54;
        }
    }
    if (D_002DCC04 == 0) {
        t = e->time + delta;
        e->time = t;
        if (e->life > 0.0f && e->life < t) func_00260150(e);
    }
    copy26(e->prev, pose + 12);
    return 1;
}
