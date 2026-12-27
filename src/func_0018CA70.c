#include "common.h"

typedef struct { f32 x, y, z; } V3_18C;

extern s32 D_002DD740;
extern s32 D_002FAA70[];
extern f32 *D_00348F60;
extern s32 *D_00348F68;
extern void func_00298230(void);
extern f32 func_0028AFE8(f32);
extern f32 func_0028B230(f32);

static inline void vtxPos18C(V3_18C *v) {
    if (D_002DD740 == D_002FAA70[0]) {
        func_00298230();
    }
    D_002DD740++;
    D_00348F60[0] = v->x;
    D_00348F60[1] = v->y;
    D_00348F60[2] = v->z;
    D_00348F60[3] = 1.0f;
    D_00348F60 += 16;
}

static inline void vtxCol18C(f32 *c) {
    D_00348F68[0] = c[0] * 128.0f;
    D_00348F68[1] = c[1] * 128.0f;
    D_00348F68[2] = c[2] * 128.0f;
    D_00348F68[3] = c[3] * 128.0f;
    D_00348F68 += 16;
}

void func_0018CA70(f32 *color, s32 flag, f32 radius, f32 z) {
    V3_18C center;
    V3_18C p0;
    V3_18C p1;
    u32 i;
    f32 a, b;

    center.x = 0.0f;
    center.y = 0.0f;
    center.z = z;
    p0.z = z;
    p1.z = z;
    for (i = 0; i < 20; i++) {
        a = (f32)i * 0.314159006f;
        if (i == 19) {
            b = 0.0f;
        } else {
            b = (f32)(i + 1) * 0.314159006f;
        }
        p0.x = func_0028AFE8(a) * radius;
        p0.y = func_0028B230(a) * radius;
        p1.x = func_0028AFE8(b) * radius;
        p1.y = func_0028B230(b) * radius;

        vtxPos18C(&center);
        color[3] = 1.0f;
        vtxCol18C(color);
        vtxPos18C(&p1);
        if (flag) {
            color[3] = 0.0f;
        } else {
            color[3] = 1.0f;
        }
        vtxCol18C(color);
        vtxPos18C(&p0);
        if (flag) {
            color[3] = 0.0f;
        } else {
            color[3] = 1.0f;
        }
        vtxCol18C(color);
        vtxPos18C(&center);
        color[3] = 1.0f;
        vtxCol18C(color);
        vtxPos18C(&p0);
        if (flag) {
            color[3] = 0.0f;
        } else {
            color[3] = 1.0f;
        }
        vtxCol18C(color);
        vtxPos18C(&p1);
        if (flag) {
            color[3] = 0.0f;
        } else {
            color[3] = 1.0f;
        }
        vtxCol18C(color);
    }
}
