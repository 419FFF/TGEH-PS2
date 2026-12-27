#include "common.h"

typedef struct { f32 x, y, z; } Vec3L;
typedef struct { Vec3L v; f32 w; } PointL;
extern void func_00275860(u32 *, f32, PointL *, s32);
extern f32 func_0028BD08(PointL *, PointL *);

static inline void copyVec(Vec3L *d, Vec3L *s) {
    f32 x = s->x, y = s->y, z = s->z;
    d->x = x;
    d->y = y;
    d->z = z;
}

f32 func_00275BC0(u32 *spline, u32 steps, u32 start, u32 end) {
    PointL prev, cur;
    u32 k, u, i;
    f32 len = 0.0f;

    func_00275860(spline, (f32)start, &prev, 0);
    if (end < start)
        end += *spline;
    for (k = start; k != end; k++) {
        u = k < *spline ? k : k - *spline;
        for (i = 0; i != steps; i++) {
            func_00275860(spline, (f32)u + (f32)i / (f32)steps, &cur, 0);
            len += func_0028BD08(&prev, &cur);
            copyVec(&prev.v, &cur.v);
        }
    }
    return len;
}
