#include "common.h"

typedef struct {
    s32 count;
    f32 (*points)[4];
    s32 loop;
} Spline_275860;

static inline s32 ftoi_275860(f32 f) {
    register u32 x = *(u32 *)&f;
    register s32 shift = 0x9D - ((x >> 23) & 0xFF);
    s32 m = (x & 0x7FFFFF) << 7;
    s32 v;
    s32 r;

    if ((u32)shift >= 0x20) shift = 0x1F;
    v = m + 0x40000000;
    if (f < 0.0f) {
        r = -v >> shift;
    } else {
        r = v >> shift;
    }
    return r;
}

static inline void curve_275860(Spline_275860 *s, f32 *out, s32 i, s32 a, s32 b, s32 c, f32 h1, f32 h2, f32 h3, f32 h4) {
    u32 k;

    for (k = 0; k < 3; k++) {
        out[k] = h1 * s->points[i][k] + h2 * s->points[b][k]
               + h3 * (s->points[b][k] - s->points[a][k]) * 0.5f
               + h4 * (s->points[c][k] - s->points[i][k]) * 0.5f;
    }
    out[3] = 0.0f;
}

void func_00275860(Spline_275860 *s, f32 t, f32 *pos, f32 *dir) {
    s32 count = s->count;
    s32 i, a, b, c;
    f32 t2;

    if (!s->loop) {
        if (t < 0.0f) t = 0.0f;
        if (t > (f32)(count - 1)) t = (f32)(count - 1);
    }
    i = ftoi_275860(t);
    t -= (f32)i;
    a = i - 1;
    b = i + 1;
    c = i + 2;
    if (!s->loop) {
        if (a < 0) a = 0;
        if (b > count - 1) b = count - 1;
        if (c > count - 1) c = count - 1;
    } else {
        a %= count;
        i %= count;
        b %= count;
        c %= count;
        if (0 > a) a += count;
        if (i < 0) i += count;
        if (0 > b) b += count;
        if (c < 0) c += count;
    }
    if (pos) {
        f32 t3;

        t2 = t * t;
        t3 = t2 * t;
        curve_275860(s, pos, i, a, b, c,
                     t3 + t3 - t2 * 3.0f + 1.0f,
                     t3 * -2.0f + t2 * 3.0f,
                     t3 - (t2 + t2) + t,
                     t3 - t2);
    }
    if (dir) {
        t2 = t * t;
        curve_275860(s, dir, i, a, b, c,
                     t2 * 6.0f - t * 6.0f,
                     t2 * -6.0f + t * 6.0f,
                     t2 * 3.0f - t * 4.0f + 1.0f,
                     t2 * 3.0f - (t + t));
    }
}
