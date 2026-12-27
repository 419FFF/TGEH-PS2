#include "common.h"

typedef struct { f32 x, y; } V2_176;

extern s32 D_002DD740;
extern s32 D_002FAA70[];
extern f32 D_0030CCE0;
extern f32 *D_00348F60;
extern f32 *D_00348F64;
extern s32 *D_00348F68;
extern void func_00298230(void);

static inline void vtxPos176(f32 x, f32 y, f32 z) {
    if (D_002DD740 == D_002FAA70[0]) {
        func_00298230();
    }
    D_002DD740++;
    D_00348F60[0] = x;
    D_00348F60[1] = y;
    D_00348F60[2] = z;
    D_00348F60[3] = 1.0f;
    D_00348F60 += 16;
}

static inline void vtxCol176(u32 c) {
    D_00348F68[0] = c >> 25;
    D_00348F68[1] = (c >> 17) & 0x7F;
    D_00348F68[2] = (c & 0xFF00) >> 9;
    D_00348F68[3] = (c & 0xFF) >> 1;
    D_00348F68 += 16;
}

static inline void vtxUv176(f32 u, f32 v) {
    D_00348F64[0] = u;
    D_00348F64[1] = v;
    D_00348F64[2] = 1.0f;
    D_00348F64[3] = 1.0f;
    D_00348F64 += 16;
}

void func_00176100(s32 unused, f32 *a, f32 *b, u32 color, f32 *u, f32 *v) {
    V2_176 d0;
    V2_176 d1;
    V2_176 p[4];
    f32 dx, dy, cx, cy;

    dx = (b[0] - a[0]) * 0.5f;
    dy = (b[1] - a[1]) * 0.5f;
    cx = a[0] + dx;
    cy = a[1] + dy;
    d0.x = a[0] - cx;
    d0.y = a[1] - cy;
    d1.x = b[0] - cx;
    d1.y = b[1] - cy;
    dx *= D_0030CCE0 * 0.5f + 1.0f;
    dy *= D_0030CCE0 * 0.5f + 1.3f;
    p[0].x = cx - dx;
    p[0].y = cy - dy;
    p[1].x = cx - dx;
    p[1].y = cy + dy;
    p[2].x = cx + dx;
    p[2].y = cy + dy;
    p[3].x = cx + dx;
    p[3].y = cy - dy;

    vtxPos176(p[0].x, p[0].y, 0.0f);
    vtxCol176(color);
    vtxUv176(u[0], v[0]);
    vtxPos176(p[1].x, p[1].y, 0.0f);
    vtxCol176(color);
    vtxUv176(u[0], v[1]);
    vtxPos176(p[2].x, p[2].y, 0.0f);
    vtxCol176(color);
    vtxUv176(u[1], v[1]);
    vtxPos176(p[2].x, p[2].y, 0.0f);
    vtxCol176(color);
    vtxUv176(u[1], v[1]);
    vtxPos176(p[3].x, p[3].y, 0.0f);
    vtxCol176(color);
    vtxUv176(u[1], v[0]);
    vtxPos176(p[0].x, p[0].y, 0.0f);
    vtxCol176(color);
    vtxUv176(u[0], v[0]);
}
