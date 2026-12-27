#include "common.h"

typedef struct { char p0[0x18]; u16 start; u16 end; f32 unk1C; } Anim_25DB80;
typedef struct { char p0[8]; Anim_25DB80 *anim; } Owner_25DB80;
typedef struct { u32 active; f32 birth; f32 life; f32 vel[3]; } Part_25DB80;
typedef struct {
    f32 pos[3]; u8 col[4]; f32 uv[4]; f32 width; f32 height;
} Vert_25DB80;
typedef struct { char p0[0x148]; u32 count; u8 *verts; s32 stride; } Mesh_25DB80;
typedef struct { f32 m[16]; } Mtx_25DB80;
typedef struct { f32 b, g, r, a; } Col_25DB80;
typedef struct {
    s32 unk0; Owner_25DB80 *owner; char p8[0x44]; s32 mode; s32 unk50; s32 paused;
    f32 emitTime; f32 lastTime; f32 rate[3]; f32 grav[3]; f32 velBase[3]; f32 velRange[3];
    f32 speedBase; f32 speedRange; f32 lifeBase; f32 lifeRange;
    f32 red[3]; f32 green[3]; f32 blue[3]; f32 alpha[3]; f32 size[3]; f32 uv[4]; Part_25DB80 *parts;
} Emit_25DB80;

extern f32 D_00343700;
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;
extern f32 func_00256B20(Anim_25DB80 *);
extern s32 func_002571C0(Anim_25DB80 *);
extern void func_0028C0A0(f32 *);
extern void func_0028C328(f32 *, f32);
extern void func_0028D5A8(f32 *, Mtx_25DB80 *);

static inline u32 rnd_25DB80(void) {
    union { u32 u; f32 f; } c;
    u32 *p;
    u32 sum;

    p = &D_00346208[D_00346234];
    sum = *p + D_00346208[D_00346238];
    D_00346234--;
    c.u = (sum << 3) | (sum >> 29);
    *p = c.u;
    if (D_00346234 > 10) {
        D_00346234 = 10;
    }
    if (--D_00346238 > 10) {
        D_00346238 = 10;
    }
    return c.u;
}

static inline f32 ubits_25DB80(u32 u) {
    union { u32 u; f32 f; } c;

    c.u = u;
    return c.f;
}

static inline f32 frand_25DB80(void) {
    return ubits_25DB80((rnd_25DB80() & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

static inline u32 fbits_25DB80(f32 f) {
    union { f32 f; u32 u; } c;

    c.f = f;
    return c.u;
}

static inline s32 ftoi_25DB80(f32 f) {
    u32 u = fbits_25DB80(f);
    u32 shift = 0x9D - ((u & 0x7F800000) >> 23);
    s32 mant = ((u & 0x7FFFFF) << 7) + 0x40000000;

    if (shift >= 32) {
        shift = 31;
    }
    return f < 0.0f ? -mant >> shift : mant >> shift;
}

#define QUAD_25DB80(q, t) ((q)[0] * (t) * (t) + (q)[1] * (t) + (q)[2])

s32 func_0025DB80(Emit_25DB80 *self, Mesh_25DB80 *mesh, Mtx_25DB80 *mtx) {
    Anim_25DB80 *anim = self->owner->anim;
    f32 t;
    f32 u;
    f32 dt;
    f32 pending;
    Part_25DB80 *p;
    u32 i;

    if (func_002571C0(anim) == 0) {
        if (self->paused != 0) {
            return 0;
        }
        self->paused = 1;
    } else {
        self->paused = 0;
    }
    if (anim->unk1C == 0.0f) {
        u = 0.0f;
        t = D_00343700;
    } else {
        t = func_00256B20(anim);
        u = t - (f32)anim->start;
        u /= (f32)anim->end - (f32)anim->start;
    }
    dt = t - self->lastTime;
    if (self->paused == 0) {
        pending = QUAD_25DB80(self->rate, u) * (t - self->emitTime);
        if (pending > 0.0f) {
            self->emitTime = t;
        }
    } else {
        pending = 0.0f;
    }
    p = self->parts;
    for (i = 0; i < mesh->count; i++, p++) {
        Vert_25DB80 *v = (Vert_25DB80 *)(mesh->verts + i * mesh->stride);

        if (p->active != 0) {
            if (p->birth + p->life < t) {
                p->active = 0;
                v->width = 0.0f;
            } else {
                Col_25DB80 c;

                u = (t - p->birth) / p->life;
                c.b = QUAD_25DB80(self->blue, u);
                c.r = QUAD_25DB80(self->red, u);
                c.g = QUAD_25DB80(self->green, u);
                c.a = QUAD_25DB80(self->alpha, u);
                v->col[0] = ftoi_25DB80(c.b * 255.0f + 0.5f);
                v->col[1] = ftoi_25DB80(c.g * 255.0f + 0.5f);
                v->col[2] = ftoi_25DB80(c.r * 255.0f + 0.5f);
                v->col[3] = ftoi_25DB80(c.a * 255.0f + 0.5f);
                v->height = v->width = QUAD_25DB80(self->size, u);
                v->pos[0] += p->vel[0] * dt;
                v->pos[1] += p->vel[1] * dt;
                v->pos[2] += p->vel[2] * dt;
                self->paused = 0;
            }
        }
        if (pending > 0.0f) {
            if (p->active == 0) {
                if (self->mode == 1) {
                    f32 *row;

                    p->active = 1;
                    p->birth = t;
                    p->life = self->lifeBase + self->lifeRange * frand_25DB80();
                    p->vel[0] = self->velBase[0] + (frand_25DB80() - 0.5f) * self->velRange[0];
                    p->vel[1] = self->velBase[1] + (frand_25DB80() - 0.5f) * self->velRange[1];
                    p->vel[2] = self->velBase[2] + (frand_25DB80() - 0.5f) * self->velRange[2];
                    func_0028C0A0(p->vel);
                    func_0028C328(p->vel, self->speedBase + (frand_25DB80() - 0.5f) * self->speedRange);
                    func_0028D5A8(p->vel, mtx);
                    row = &mtx->m[12];
                    v->pos[0] = row[0];
                    v->pos[1] = row[1];
                    v->pos[2] = row[2];
                    p->vel[0] += self->grav[0];
                    p->vel[1] += self->grav[1];
                    p->vel[2] += self->grav[2];
                    v->uv[0] = self->uv[0];
                    v->uv[1] = self->uv[1];
                    v->uv[2] = self->uv[2];
                    v->uv[3] = self->uv[3];
                }
                pending -= 1.0f;
            }
        }
    }
    self->lastTime = t;
    return 1;
}
