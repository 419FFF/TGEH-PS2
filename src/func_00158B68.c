#include "common.h"

f32 func_00177790(f32 x, f32 x0, f32 x1, f32 y0, f32 y1) {
    if (x < x0) {
        return y0;
    }
    if (x1 < x) {
        return y1;
    }
    return y0 + (y1 - y0) * (x - x0) / (x1 - x0);
}

typedef struct { u8 pad0[0x4C]; s32 f4C; } S159EE8;
void func_00159BC8(S159EE8 *);
static inline S159EE8 *reset159(S159EE8 *s) {
    s->f4C = 0;
    return s;
}
void func_00159EE8(S159EE8 *s) {
    func_00159BC8(reset159(s));
}

void func_00103518(f32 *, f32);
void func_00159B38(f32 *p, f32 *q, f32 t) {
    f32 *r;
    if (t >= 1.0f) {
        t = 1.0f;
    }
    r = q + 3;
    q[6] = (p[12] - p[10]) * t + p[10];
    q[7] = (p[13] - p[11]) * t + p[11];
    t = t * p[17] + p[28];
    r[0] = p[1];
    q[4] = p[2];
    func_00103518(r, t);
}

extern s32 D_0031BF2C[];
void func_00145970(s32, s32);
void func_001CDCC8(s32);
void func_0026E310(void *);
void func_00158B68(char *arg0) {
    char *p = *(char **)(arg0 + 0x110);
    func_00145970(D_0031BF2C[0], *(s32 *)(p + 0x6C));
    func_001CDCC8(*(s32 *)(p + 0x268));
    func_0026E310(p);
}
