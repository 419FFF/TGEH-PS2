#include "common.h"

typedef struct {
    u32 n;
    s32 unk4;
    s32 loop;
} Spline_001454D8;

typedef struct {
    Spline_001454D8 *spline;
    s32 pingpong;
    s32 reverse;
} Follow_001454D8;

typedef struct {
    f32 x, y, z, w;
} Vec_001454D8;

extern f32 D_002DAB30;
void func_00275860(Spline_001454D8 *, f32, Vec_001454D8 *, Vec_001454D8 *);
f32 func_0028BF30(Vec_001454D8 *);
void func_0028C3A8(void *, Vec_001454D8 *, f32);

void func_001454D8(Follow_001454D8 *p, f32 *t, f32 *out, void *n, f32 speed)
{
    Vec_001454D8 dir;
    Vec_001454D8 pos;
    f32 len;

    if (p->reverse)
        speed = -speed;
    func_00275860(p->spline, *t, &pos, &dir);
    len = func_0028BF30(&dir);
    if (n)
        func_0028C3A8(n, &dir, 1.0f / len);
    out[0] = pos.x;
    out[1] = pos.y;
    out[2] = pos.z;
    *t += D_002DAB30 * speed / len;
    if (p->pingpong) {
        if (*t >= (f32)(p->spline->n - 1)) {
            *t = 2.0f * (f32)(p->spline->n - 1) - *t;
            p->reverse = 1;
        }
        if (*t <= 0.0f) {
            *t = -*t;
            p->reverse = 0;
        }
    } else if (p->spline->loop) {
        if (*t >= (f32)p->spline->n)
            *t -= (f32)p->spline->n;
    }
}
