#include "common.h"

typedef struct { f32 x, y, z; } Vec3X;
extern f32 func_0028AFE8(f32);
void func_0011B198(u8 *a, f32 *m)
{
    Vec3X s;
    f32 t;
    if (*(s32 *)(a + 0x124)) {
        t = func_0028AFE8(*(f32 *)(a + 0x11C));
        s.x = (1.0f - t) * (1.0f - 0.95f) + 0.95f;
        s.y = t * (1.0f - 0.9f) + 0.9f;
        s.z = s.x;
        m[0] *= s.x;
        m[1] *= s.y;
        m[2] *= s.z;
        m[4] *= s.x;
        m[5] *= s.y;
        m[6] *= s.z;
        m[8] *= s.x;
        m[9] *= s.y;
        m[10] *= s.z;
        m[13] += t * 5.0f;
    }
}
