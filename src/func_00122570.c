#include "common.h"

extern f32 func_0028BE18(void *, void *);

static inline f32 minOf(f32 *v) {
    f32 best = v[0];
    s32 i = 1;
    do {
        if (v[i] < best) {
            best = v[i];
        }
        i++;
    } while (i != 3);
    return best;
}

s32 func_00122570(void *a, void *b, void *c, f32 radius) {
    f32 d[3];

    d[0] = func_0028BE18(a, b);
    d[1] = func_0028BE18(b, c);
    d[2] = func_0028BE18(c, a);
    return minOf(d) < radius * radius;
}
