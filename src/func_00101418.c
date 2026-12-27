#include "common.h"

typedef struct { f32 x, y, z, w; } V4;
typedef struct { V4 r[4]; } M4;
f32 func_0028AFE8(f32);
f32 func_0028B230(f32);
void func_0028C0A0(V4 *);
void func_0028C3A8(V4 *, V4 *, f32);
void func_0028C990(M4 *);
void func_0028D5A8(V4 *, void *);
void func_0028D740(V4 *, V4 *, void *);

static inline void vset(V4 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
static inline void vcopy(V4 *d, V4 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }

void func_00101418(void *parent, M4 *out, f32 *ang) {
    V4 a, t, b, c, d, e;

    func_0028C990(out);
    a.x = func_0028AFE8(ang[1]) * func_0028B230(ang[2]);
    a.y = func_0028B230(ang[1]);
    a.z = func_0028AFE8(ang[1]) * func_0028AFE8(ang[2]);
    func_0028C3A8(&t, &a, ang[0]);
    func_0028D740(&b, &t, parent);
    vcopy(&out->r[3], &b);
    vset(&c, -func_0028B230(ang[1]) * func_0028B230(ang[2]),
             func_0028AFE8(ang[1]),
             -func_0028B230(ang[1]) * func_0028AFE8(ang[2]));
    func_0028C0A0(&c);
    func_0028C3A8(&d, &a, -1.0f);
    func_0028D5A8(&d, parent);
    func_0028C0A0(&d);
    vset(&e, -func_0028AFE8(ang[1]) * func_0028AFE8(ang[2]),
             0.0f,
             func_0028AFE8(ang[1]) * func_0028B230(ang[2]));
    func_0028C0A0(&e);
    func_0028D5A8(&e, parent);
    func_0028D5A8(&c, parent);
    vcopy(&out->r[0], &e);
    vcopy(&out->r[1], &c);
    vcopy(&out->r[2], &d);
}
