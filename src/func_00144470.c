#include "common.h"

typedef struct {
    s32 n;
    f32 (*pts)[4];
} Path_00144470;

typedef struct {
    Path_00144470 *tbl;
    u8 sub[0x1C];
    f32 f20;
    u8 pad24[0x2C];
    s32 idx;
    s32 cnt;
    f32 speed;
    f32 t;
    f32 rate;
} Walker_00144470;

typedef struct {
    f32 x0, z0, x1, z1, speed, dx, dz;
} In_00144470;

typedef struct {
    f32 x0, z0, pad8, x1, z1, pad14, x2, z2;
    f32 pad20[4];
} Out_00144470;

extern f32 D_002DAB30;
void func_00158CC8(void *, In_00144470 *);
void func_001590F0(void *, Out_00144470 *, f32);

static inline void setVec_00144470(f32 *v, f32 x, f32 y, f32 z)
{
    v[0] = x;
    v[1] = y;
    v[2] = z;
}

s32 func_00144470(Walker_00144470 *p, f32 *m)
{
    In_00144470 in;
    Out_00144470 out;

    if (p->t == -1.0f) {
        if (p->idx == p->cnt + 1) {
            p->idx = -1;
            return 1;
        }
        if (p->idx == p->tbl->n)
            p->idx = 0;
        in.x0 = m[12];
        in.z0 = m[14];
        in.x1 = p->tbl->pts[p->idx][0];
        in.z1 = p->tbl->pts[p->idx][2];
        in.dx = m[8];
        in.dz = m[10];
        in.speed = p->speed;
        func_00158CC8(p->sub, &in);
        p->t = 0.0f;
        p->idx++;
    }
    p->t += p->rate * D_002DAB30 / p->f20;
    func_001590F0(p->sub, &out, p->t);
    m[12] = out.x2;
    m[14] = out.z2;
    m[8] = out.x1;
    m[10] = out.z1;
    m[0] = out.x0;
    m[2] = out.z0;
    setVec_00144470(m + 4, 0.0f, 1.0f, 0.0f);
    m[1] = 0.0f;
    m[9] = 0.0f;
    if (p->t > 1.0f)
        p->t = -1.0f;
    return 0;
}
