#include "common.h"

typedef struct {
    s32 n;
    f32 (*pts)[4];
} Path_00144250;

typedef struct {
    Path_00144250 *tbl;
    u8 sub[0x1C];
    f32 f20;
    u8 pad24[0x2C];
    s32 idx;
    s32 cnt;
    f32 speed;
    f32 t;
    f32 rate;
    f32 y;
} Walker_00144250;

typedef struct {
    f32 x0, z0, x1, z1, speed, dx, dz;
} In_00144250;

typedef struct {
    f32 x0, z0, pad8, x1, z1, pad14, x2, z2;
    f32 pad20[4];
} Out_00144250;

typedef struct {
    f32 x, y, z;
} Vec_00144250;

extern f32 D_002DAB30;
extern Vec_00144250 D_002E7E10;
extern Vec_00144250 D_002E7E20;
void func_00158CC8(void *, In_00144250 *);
void func_001590F0(void *, Out_00144250 *, f32);
f32 func_00143E10(f32, f32);
void func_0028EED0(Vec_00144250 *, Vec_00144250 *, Vec_00144250 *, f32);

s32 func_00144250(Walker_00144250 *p, f32 *pos, f32 *ang)
{
    union {
        struct {
            Vec_00144250 dir;
            f32 pad0;
            Vec_00144250 up;
            f32 pad1;
            Vec_00144250 fwd;
            f32 pad2;
            In_00144250 in;
        } s;
        Out_00144250 out;
    } u;
    s32 i, prev;
    f32 a, b;

    if (p->t == -1.0f) {
        if (p->idx == p->cnt + 1) {
            p->idx = -1;
            return 1;
        }
        if (p->idx == p->tbl->n)
            p->idx = 0;
        u.s.up = D_002E7E20;
        u.s.fwd = D_002E7E10;
        func_0028EED0(&u.s.dir, &u.s.up, &u.s.fwd, *ang);
        u.s.in.x0 = pos[0];
        u.s.in.z0 = pos[2];
        u.s.in.x1 = p->tbl->pts[p->idx][0];
        u.s.in.z1 = p->tbl->pts[p->idx][2];
        u.s.in.dx = u.s.dir.x;
        u.s.in.dz = u.s.dir.z;
        u.s.in.speed = p->speed;
        func_00158CC8(p->sub, &u.s.in);
        p->t = 0.0f;
        p->idx++;
    }
    p->t += p->rate * D_002DAB30 / p->f20;
    func_001590F0(p->sub, &u.out, p->t);
    pos[0] = u.out.x2;
    pos[2] = u.out.z2;
    *ang = func_00143E10(u.out.x1, u.out.z1);
    if (p->t > 1.0f)
        p->t = -1.0f;
    i = p->idx;
    prev = i - 1;
    if (i == p->tbl->n)
        i = 0;
    a = p->tbl->pts[prev][1];
    b = p->tbl->pts[i][1];
    if (!(p->t < 0.0f))
        b = a + (b - a) * p->t;
    p->y = b;
    return 0;
}
