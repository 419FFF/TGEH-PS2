#include "common.h"

typedef struct { f32 x, y, z, w; } Vec4x;
extern f32 func_0028B798(f32, f32);
extern void func_0028C3A8(Vec4x *, f32 *, f32);
extern void func_0028BA40(Vec4x *, void *);
extern void func_0028BBF8(Vec4x *, Vec4x *, void *);
extern f32 func_002BD000(f32);
extern f32 sqrtf(f32);

static inline f32 absf_(f32 x) { return x >= 0.0f ? x : -x; }

f32 func_00104848(void *origin, void *basis, f32 *direction, f32 *output, f32 angle, f32 gravity)
{
    Vec4x delta;
    Vec4x scaled;
    f32 t = 0.0f;
    f32 ratio, h, speed, tangent, y, a;
    s32 still = 0;
    s32 i;

    if (absf_(direction[0]) <= 0.000001f && absf_(direction[1]) <= 0.000001f &&
        absf_(direction[2]) <= 0.000001f)
        still = 1;
    for (i = 0; i < 5; i++) {
        func_0028C3A8(&scaled, direction, t);
        func_0028BA40(&scaled, basis);
        func_0028BBF8(&delta, &scaled, origin);
        h = sqrtf(delta.x * delta.x + delta.z * delta.z);
        if (h == 0.0f) {
            ratio = sqrtf(2.0f / gravity);
            speed = 0.0f;
            tangent = speed;
            break;
        }
        y = delta.y;
        a = angle + func_0028B798(y, h);
        if (a > 1.39626348f)
            a = 1.39626348f;
        else if (a < -1.39626348f)
            a = -1.39626348f;
        tangent = func_002BD000(a);
        ratio = gravity / ((y - h * tangent) * 2.0f);
        if (ratio > 0.0f)
            speed = h * sqrtf(ratio);
        else
            speed = h;
        ratio = h / speed;
        if (still || ratio - t <= 0.1f)
            break;
        t = ratio;
    }
    output[1] = speed * tangent;
    output[0] = delta.x / ratio;
    output[2] = delta.z / ratio;
    return ratio;
}
