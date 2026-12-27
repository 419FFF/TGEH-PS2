#include "common.h"

typedef struct { char pad0[0x68]; s32 x; s32 y; char pad1[4]; f32 scale; char pad2[8]; char mtx[0x40]; } Cam251DE0;
void func_0028D980(f32 *, void *);

static inline s32 floorInt251DE0(f32 f)
{
    union { f32 f; u32 u; } v;
    s32 shift;
    s32 m;

    v.f = f;
    shift = 0x9D - ((v.u >> 23) & 0xFF);
    if ((u32)shift >= 0x20) {
        shift = 0x1F;
    }
    m = ((v.u & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f) {
        return -m >> shift;
    }
    return m >> shift;
}

void func_00251DE0(Cam251DE0 *cam, f32 *in, s32 *out)
{
    f32 v[4];

    v[0] = in[0];
    v[1] = in[1];
    v[2] = in[2];
    v[3] = 1.0f;
    func_0028D980(v, cam->mtx);
    v[0] /= cam->scale;
    v[2] /= cam->scale;
    v[0] += cam->x * 0.5f - 0.5f;
    v[2] += cam->y * 0.5f - 0.5f;
    out[0] = floorInt251DE0(v[0] + 0.5f);
    out[1] = floorInt251DE0(v[2] + 0.5f);
}
