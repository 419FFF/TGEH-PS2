#include "common.h"

extern f32 D_002DAB30, D_002DC214, D_002DC218, D_002DC21C;
extern f32 D_00338550[4];
f32 func_0022D348(f32);
void func_0028C990(f32 *);
void func_0028DDA0(f32 *, f32);
void func_00274ED8(s32, f32 *, s32);
void func_002756A8(s32, s32);
typedef struct { u8 pad[0x2C]; s32 node; } Obj0022D3D8;

static inline void copy3_22D3D8(f32 *d, f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void func_0022D3D8(Obj0022D3D8 *obj)
{
    f32 m[16];
    f32 d = func_0022D348(D_002DC21C - D_002DC218);

    if (d > 0.0f) {
        if (d > 0.02f) {
            d = 0.02f;
        }
    } else {
        if (d < -0.02f) {
            d = -0.02f;
        }
    }
    D_002DC218 += d;
    if (d <= 0.0001f) {
        D_002DC214 += D_002DAB30;
    } else {
        D_002DC214 = 0.0f;
    }
    func_0028C990(m);
    func_0028DDA0(m, D_002DC218);
    copy3_22D3D8(&m[12], D_00338550);
    func_00274ED8(obj->node, m, 0);
    func_002756A8(obj->node, 1);
}
