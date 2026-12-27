#include "common.h"

typedef struct {
    f32 x, y, z;
    u8 b, g, r, a;
    f32 u0, v0, u1, v1;
    f32 w, h;
    s32 frame;
    s32 pad2C;
} RainSprite;

typedef struct { f32 x, y, z; } RainVec;

typedef struct {
    u32 count;
    f32 colorF[4][4];
    u8 color[4][4];
    u8 pad54[0x40];
    f32 sizeMin;
    f32 sizeMax;
    u8 pad9C[8];
    s32 started;
    f32 extX;
    f32 extY;
    RainVec pos[200];
    f32 last[3];
    RainVec vel[200];
    u8 pad137C[4];
    u8 unk1380[0x40];
    u8 unk13C0[0x5C];
    s32 unk141C;
    RainSprite sprites[200];
} Rain;

extern Rain *D_002DAB1C;
extern s32 D_002DAB20;
extern u32 D_0031BD80;
extern s32 D_0031BDA8;
extern s32 D_00327A88;
extern s32 D_00327A98;
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;
void func_00275300(s32, f32 **);
s32 func_001C2468(void);
void func_001C2520(void);
void func_0028AE48(void);
void func_0028AEB0(s32);
void func_002839D8(void *);
void func_002AAA48(void *);
void func_002A81A8(s32, RainSprite *, s32);

static inline u32 rnd(void) {
    u32 i = D_00346234;
    u32 j = D_00346238;
    u32 *s = &D_00346208[i];
    u32 v = *s + D_00346208[j];
    *s = (v << 3) | (v >> 29);
    if (--D_00346234 >= 11) D_00346234 = 10;
    if (--D_00346238 >= 11) D_00346238 = 10;
    return *s;
}
static inline f32 bits(u32 x) { return *(f32 *)&x; }
static inline f32 frnd(void) { return bits((rnd() & 0x7FFFFF) | 0x3F800000) - 1.0f; }
static inline f32 rndRange(f32 lo, f32 hi) { return frnd() * (hi - lo) + lo; }

static inline s32 ftoi(f32 f) {
    union { f32 f; s32 i; } u;
    s32 x, sh, m;
    u.f = f;
    x = u.i;
    sh = 0x9D - ((u32)(x & 0x7F800000) >> 23);
    if ((u32)sh >= 32) sh = 31;
    m = ((x & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f) return -m >> sh;
    return m >> sh;
}

void func_001C25D8(void) {
    f32 delta[3];
    f32 *mtx;

    if (D_002DAB1C == NULL) {
        return;
    }
    if (**(s32 **)(D_0031BEB4.unk0 + 0x110) == 0x13) {
        return;
    }
    func_00275300(D_00327A88, &mtx);
    if (D_002DAB1C->started) {
        delta[0] = D_002DAB1C->last[0] - mtx[12];
        delta[1] = D_002DAB1C->last[1] - mtx[13];
        delta[2] = D_002DAB1C->last[2] - mtx[14];
    } else {
        delta[0] = 0.0f;
        delta[1] = 0.0f;
        delta[2] = 0.0f;
        D_002DAB1C->started = 1;
    }
    D_002DAB1C->last[0] = mtx[12];
    D_002DAB1C->last[1] = mtx[13];
    D_002DAB1C->last[2] = mtx[14];
    if (D_0031BDA8 != D_002DAB20) {
        s32 changed;
        s32 i, j;
        u32 n;
        u32 frame;

        D_002DAB20 = D_0031BDA8;
        changed = func_001C2468();
        if (D_002DAB1C->colorF[0][3] == 0.0f && D_002DAB1C->colorF[1][3] == 0.0f
            && D_002DAB1C->colorF[2][3] == 0.0f && D_002DAB1C->colorF[3][3] == 0.0f) {
            return;
        }
        func_001C2520();
        if (changed) {
            for (i = 0; i < 4; i++) {
                for (j = 0; j < 4; j++) {
                    D_002DAB1C->color[i][j] = ftoi(D_002DAB1C->colorF[i][j] * 255.0f);
                }
            }
        }
        if (++D_0031BD80 >= 4) {
            D_0031BD80 = 0;
        }
        frame = D_0031BD80;
        for (n = 0; n < D_002DAB1C->count; n++) {
            RainSprite *s = &D_002DAB1C->sprites[n];
            f32 size;

            if (D_00327A98 == 7) {
                f32 w = rndRange(-10.0f, 10.0f);
                Rain *r = D_002DAB1C;
                r->vel[n].x = r->vel[n].x * 0.9f + w * 0.1f;
                r->vel[n].y = r->vel[n].y * 0.9f + rndRange(-4.0f, -0.5f) * 0.1f;
                r->vel[n].z = r->vel[n].z * 0.9f + rndRange(-10.0f, 10.0f) * 0.1f;
            } else {
                f32 w = rndRange(-8.0f, 8.0f);
                Rain *r = D_002DAB1C;
                r->vel[n].x = r->vel[n].x * 0.9f + w * 0.1f;
                r->vel[n].y = r->vel[n].y * 0.9f + rndRange(-3.0f, 3.0f) * 0.1f;
                r->vel[n].z = r->vel[n].z * 0.9f + rndRange(-8.0f, 8.0f) * 0.1f;
            }
            D_002DAB1C->pos[n].x += D_002DAB1C->vel[n].x + delta[0];
            D_002DAB1C->pos[n].y += D_002DAB1C->vel[n].y + delta[1];
            D_002DAB1C->pos[n].z += D_002DAB1C->vel[n].z + delta[2];
            while (D_002DAB1C->pos[n].x > D_002DAB1C->extX) {
                D_002DAB1C->pos[n].x -= D_002DAB1C->extX * 2.0f;
            }
            while (D_002DAB1C->pos[n].y > D_002DAB1C->extY) {
                D_002DAB1C->pos[n].y -= D_002DAB1C->extY * 2.0f;
            }
            while (D_002DAB1C->pos[n].z > D_002DAB1C->extX) {
                D_002DAB1C->pos[n].z -= D_002DAB1C->extX * 2.0f;
            }
            while (D_002DAB1C->pos[n].x < -D_002DAB1C->extX) {
                D_002DAB1C->pos[n].x += D_002DAB1C->extX * 2.0f;
            }
            while (D_002DAB1C->pos[n].y < -D_002DAB1C->extY) {
                D_002DAB1C->pos[n].y += D_002DAB1C->extY * 2.0f;
            }
            while (D_002DAB1C->pos[n].z < -D_002DAB1C->extX) {
                D_002DAB1C->pos[n].z += D_002DAB1C->extX * 2.0f;
            }
            s->x = mtx[12] + D_002DAB1C->pos[n].x;
            s->y = mtx[13] + D_002DAB1C->pos[n].y;
            s->z = mtx[14] + D_002DAB1C->pos[n].z;
            s->b = D_002DAB1C->color[n & 3][2];
            s->g = D_002DAB1C->color[n & 3][1];
            s->r = D_002DAB1C->color[n & 3][0];
            s->a = D_002DAB1C->color[n & 3][3];
            size = D_002DAB1C->sizeMin
                + (D_002DAB1C->sizeMax - D_002DAB1C->sizeMin) * ((f32)n / (f32)D_002DAB1C->count);
            if (++frame >= 4) {
                frame = 0;
            }
            s->h = s->w = size;
            switch (frame) {
            case 0:
                s->u0 = 0.0f;
                s->v0 = 0.0f;
                s->u1 = 0.5f;
                s->v1 = 0.5f;
                break;
            case 1:
                s->u0 = 0.5f;
                s->v0 = 0.5f;
                s->u1 = 1.0f;
                s->v1 = 1.0f;
                break;
            case 2:
                s->u0 = 0.5f;
                s->v0 = 0.0f;
                s->u1 = 1.0f;
                s->v1 = 0.5f;
                break;
            case 3:
                s->u0 = 0.0f;
                s->v0 = 0.5f;
                s->u1 = 0.5f;
                s->v1 = 1.0f;
                break;
            }
        }
    } else {
        if (D_002DAB1C->colorF[0][3] == 0.0f && D_002DAB1C->colorF[1][3] == 0.0f
            && D_002DAB1C->colorF[2][3] == 0.0f && D_002DAB1C->colorF[3][3] == 0.0f) {
            return;
        }
    }
    func_0028AE48();
    func_0028AEB0(0);
    func_002839D8(D_002DAB1C->unk1380);
    func_002AAA48(D_002DAB1C->unk13C0);
    func_002A81A8(D_002DAB1C->unk141C, D_002DAB1C->sprites, 0);
}
