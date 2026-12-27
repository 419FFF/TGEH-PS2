#include "common.h"

typedef struct { f32 m[4][4]; } M12E __attribute__((aligned(16)));
typedef struct { f32 v[4]; } V12E __attribute__((aligned(16)));
typedef struct {
    char pad0[0x10];
    M12E mtx;
    char pad50[0x48];
    f32 vx, vy, vz;
    char padA4[0x2E4];
    f32 pitch;
    f32 yaw;
} S12E;
typedef struct { char pad0[0x2C]; void *node; } O12E;
typedef struct { char pad0[0x9C]; f32 dir[4]; } Q12E;
extern void func_0028C0A0(f32 *v);
extern void func_00275280(void *node, M12E *m);
extern void func_0028D5A8(f32 *v, M12E *m);
extern void func_0028C4B8(f32 *o, f32 *a, f32 *b);
extern f32 func_0028BF30(f32 *v);
extern f32 func_0028BE78(f32 *a, f32 *b);
extern f32 func_0028B798(f32 y, f32 x);
extern f32 func_002BD5C0(f32 x);
extern void func_0028C960(M12E *m);
extern void func_0028DDA0(M12E *m, f32 a);
extern void func_0028DCF0(M12E *m, f32 a);
extern void func_0028CFA8(M12E *a, M12E *b);
extern void func_00274ED8(void *node, M12E *m, s32 f);

static inline f32 abs12(f32 x)
{
    return x >= 0.0f ? x : -x;
}

static inline void copy4_12(f32 *d, f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
}

static inline void set12(f32 *d, f32 x, f32 y, f32 z)
{
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

static inline void copyM12(M12E *d, M12E *s)
{
    d->m[0][0] = s->m[0][0];
    d->m[0][1] = s->m[0][1];
    d->m[0][2] = s->m[0][2];
    d->m[0][3] = s->m[0][3];
    d->m[1][0] = s->m[1][0];
    d->m[1][1] = s->m[1][1];
    d->m[1][2] = s->m[1][2];
    d->m[1][3] = s->m[1][3];
    d->m[2][0] = s->m[2][0];
    d->m[2][1] = s->m[2][1];
    d->m[2][2] = s->m[2][2];
    d->m[2][3] = s->m[2][3];
    d->m[3][0] = s->m[3][0];
    d->m[3][1] = s->m[3][1];
    d->m[3][2] = s->m[3][2];
    d->m[3][3] = s->m[3][3];
}

void func_0012E3C8(O12E *obj, S12E *state, Q12E *query)
{
    M12E m;
    V12E a;
    V12E v;
    V12E b;
    V12E cr;
    M12E m2;
    f32 angle;
    f32 len;
    f32 side;

    if (state->vx == 0.0f && state->vy == 0.0f && state->vz == 0.0f)
        return;
    copy4_12(v.v, query->dir);
    func_0028C0A0(v.v);
    func_00275280(obj->node, &m);
    set12(a.v, 0.0f, 0.0f, 1.0f);
    func_0028D5A8(a.v, &m);
    func_0028C0A0(a.v);
    set12(b.v, 0.0f, 1.0f, 0.0f);
    func_0028C4B8(cr.v, v.v, b.v);
    len = func_0028BF30(cr.v);
    angle = func_0028B798(len, func_0028BE78(v.v, b.v));
    if (abs12(angle) > 1.0471976f && abs12(angle) < 2.0943952f) {
        side = func_002BD5C0(a.v[0] * v.v[2] - v.v[0] * a.v[2]);
        if (side != 0.0f) {
            if (side < 0.0f)
                state->yaw -= 0.05f;
            else
                state->yaw += 0.05f;
        }
    } else if (abs12(angle) < 0.6108653f) {
        state->pitch += 0.025f;
    } else if (abs12(angle) > 2.5307276f) {
        state->pitch -= 0.025f;
    }
    if (state->pitch < -1.5533432f)
        state->pitch = -1.5533432f;
    else if (state->pitch > 1.5533432f)
        state->pitch = 1.5533432f;
    func_0028C960(&m);
    func_0028C960(&m2);
    func_0028DDA0(&m2, -state->yaw);
    func_0028DCF0(&m, -state->pitch);
    func_0028CFA8(&m, &m2);
    func_00274ED8(obj->node, &m, 0);
    copyM12(&state->mtx, &m);
}
