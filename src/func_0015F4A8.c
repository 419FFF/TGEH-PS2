#include "common.h"

typedef struct { f32 x, y, z, w; } Vec_0015F4A8;
typedef struct { Vec_0015F4A8 right, up, at, pos; } Mtx_0015F4A8;
extern f32 D_002D9D28;
extern f32 D_002D9D2C;
extern f32 D_002DAB30;
extern Vec_0015F4A8 D_00301AC8;
extern Vec_0015F4A8 D_00301AD8;
void func_0028C410(Vec_0015F4A8 *, Vec_0015F4A8 *, Vec_0015F4A8 *, f32);
void func_0028C990(Mtx_0015F4A8 *);
void func_0028BBF8(Vec_0015F4A8 *, Vec_0015F4A8 *, Vec_0015F4A8 *);
f32 func_0028C0A0(Vec_0015F4A8 *);
void func_0028C4B8(Vec_0015F4A8 *, Vec_0015F4A8 *, Vec_0015F4A8 *);

static inline void copy3_0015F4A8(Vec_0015F4A8 *d, Vec_0015F4A8 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void set4_0015F4A8(Vec_0015F4A8 *d, f32 x, f32 y, f32 z, f32 w)
{
    d->x = x;
    d->y = y;
    d->z = z;
    d->w = w;
}

void func_0015F4A8(Mtx_0015F4A8 *m, Vec_0015F4A8 *to, Vec_0015F4A8 *from)
{
    Vec_0015F4A8 a;
    Vec_0015F4A8 b;
    Vec_0015F4A8 up;
    f32 t = 1.0f;

    D_002D9D28 += D_002DAB30;
    if (D_002D9D2C != 0.0f) {
        t = D_002D9D28 / D_002D9D2C;
    }
    if (t < 1.0f) {
        func_0028C410(&a, &D_00301AC8, from, t);
        func_0028C410(&b, &D_00301AD8, to, t);
    } else {
        copy3_0015F4A8(&a, from);
        copy3_0015F4A8(&b, to);
        D_002D9D2C = 0.0f;
    }
    set4_0015F4A8(&up, 0.0f, 1.0f, 0.0f, 0.0f);
    func_0028C990(m);
    func_0028BBF8(&m->at, &b, &a);
    func_0028C0A0(&m->at);
    func_0028C4B8(&m->right, &up, &m->at);
    func_0028C0A0(&m->right);
    func_0028C4B8(&m->up, &m->at, &m->right);
    func_0028C0A0(&m->up);
    copy3_0015F4A8(&m->pos, &a);
}
