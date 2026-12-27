#include "common.h"

typedef struct { f32 x, y; } V2_158;
typedef struct { V2_158 p0; f32 radius; V2_158 dir; V2_158 tan; f32 total; f32 startAngle; f32 angle; V2_158 center; V2_158 pt; V2_158 pdir; f32 ratio; V2_158 end; } Curve158;
typedef struct { V2_158 a; V2_158 b; f32 radius; V2_158 axis; } CurveIn158;
f32 func_00158BA8(V2_158 *, V2_158 *);
f32 func_0028AFE8(f32);
f32 func_0028B230(f32);
f32 func_0028BDF0(V2_158 *, V2_158 *);
f32 func_0028BEE8(V2_158 *);
void func_0028C028(V2_158 *);
f32 func_002BD4C0(f32);
static inline void perpL158(V2_158 *d, V2_158 *s) { d->x = -s->y; d->y = s->x; }
static inline void perpR158(V2_158 *d, V2_158 *s) { d->x = s->y; d->y = -s->x; }

void func_00158CC8(Curve158 *out, CurveIn158 *in) {
    V2_158 delta, radial, gap;
    f32 dist, sine, cosine, diff, arc, total;
    V2_158 *axis;

    dist = func_0028BDF0(&in->a, &in->b);
    if (dist <= in->radius * 4.0f * in->radius) {
        if (dist < 0.01f) {
            in->a.x += 0.1f;
            in->a.y += 0.1f;
            in->b.x -= 0.1f;
            in->b.y -= 0.1f;
        }
        in->radius *= 0.75f;
        func_00158CC8(out, in);
        return;
    }
    out->radius = in->radius;
    axis = &in->axis;
    delta.x = in->a.x - in->b.x;
    delta.y = in->a.y - in->b.y;
    out->p0.x = in->b.x;
    out->p0.y = in->b.y;
    out->end.x = in->a.x;
    out->end.y = in->a.y;
    func_0028C028(&delta);
    if (func_00158BA8(&delta, axis) >= 3.14159265f) {
        V2_158 *dir = &out->dir;
        f32 len, inv;
        perpL158(&out->center, axis);
        out->center.x *= in->radius;
        out->center.y *= in->radius;
        out->center.x += in->a.x;
        out->center.y += in->a.y;
        out->dir.x = in->b.x - out->center.x;
        out->dir.y = in->b.y - out->center.y;
        len = func_0028BEE8(dir);
        inv = 1.0f / len;
        out->dir.x *= inv;
        out->dir.y *= inv;
        out->tan.x = dir->y;
        out->tan.y = -out->dir.x;
        out->angle = func_002BD4C0(in->radius / len);
        radial.x = in->a.x - out->center.x;
        radial.y = in->a.y - out->center.y;
        func_0028C028(&radial);
        out->startAngle = func_00158BA8(dir, &radial);
    } else {
        V2_158 *dir = &out->dir;
        f32 len, inv;
        perpR158(&out->center, axis);
        out->center.x *= in->radius;
        out->center.y *= in->radius;
        out->center.x += in->a.x;
        out->center.y += in->a.y;
        out->dir.x = in->b.x - out->center.x;
        out->dir.y = in->b.y - out->center.y;
        len = func_0028BEE8(dir);
        inv = 1.0f / len;
        out->dir.x *= inv;
        out->dir.y *= inv;
        out->tan.x = -dir->y;
        out->tan.y = out->dir.x;
        out->angle = func_002BD4C0(in->radius / len);
        radial.x = in->a.x - out->center.x;
        radial.y = in->a.y - out->center.y;
        func_0028C028(&radial);
        out->startAngle = func_00158BA8(&radial, dir);
    }
    sine = func_0028AFE8(out->angle);
    cosine = func_0028B230(out->angle);
    radial.x = out->radius * (out->dir.x * cosine + out->tan.x * sine);
    radial.y = out->radius * (out->dir.y * cosine + out->tan.y * sine);
    out->pt.x = radial.x + out->center.x;
    radial.y += out->center.y;
    out->pt.y = radial.y;
    out->pdir.x = out->tan.x * cosine - out->dir.x * sine;
    out->pdir.y = out->tan.y * cosine - out->dir.y * sine;
    diff = out->angle - out->startAngle;
    if (!(diff >= 0.0f)) {
        diff = -diff;
    }
    arc = diff * out->radius;
    gap.x = out->p0.x - out->pt.x;
    gap.y = out->p0.y - out->pt.y;
    total = func_0028BEE8(&gap) + arc;
    out->total = total;
    out->ratio = arc / total;
}
