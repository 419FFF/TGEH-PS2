#include "common.h"

typedef struct { f32 x, y, z, w; u8 pad[0x30]; } Pos16B;

extern s32 D_002DD740;
extern s32 D_002FAA70;
extern volatile Pos16B * volatile D_00348F60;
extern volatile Pos16B * volatile D_00348F64;
extern volatile u32 * volatile D_00348F68;

u32 func_00297ED0(f32, f32, f32, f32);
void func_00298230(void);

static inline void pos16B(f32 x, f32 y, f32 z) {
    if (D_002DD740 == D_002FAA70) {
        func_00298230();
    }
    D_002DD740++;
    (*(volatile Pos16B **)&D_00348F60)->x = x;
    D_00348F60->y = y;
    D_00348F60->z = z;
    D_00348F60->w = 1.0f;
    *(volatile Pos16B **)&D_00348F60 = D_00348F60 + 1;
}

static inline void col16B(u32 c) {
    D_00348F68[0] = c >> 25;
    D_00348F68[1] = (c >> 17) & 0x7F;
    D_00348F68[2] = (c & 0xFF00) >> 9;
    D_00348F68[3] = (c & 0xFF) >> 1;
    *(volatile u32 **)&D_00348F68 = D_00348F68 + 16;
}

static inline void uv16B(f32 u, f32 v) {
    D_00348F64->x = u;
    D_00348F64->y = v;
    D_00348F64->z = 1.0f;
    D_00348F64->w = 1.0f;
    *(volatile Pos16B **)&D_00348F64 = D_00348F64 + 1;
}

void func_0016B450(f32 *color, f32 *rect, f32 *uv0, f32 *uv1) {
    u32 c;

    c = func_00297ED0(color[0], color[1], color[2], color[3]);

    pos16B(rect[0], rect[1], 1.0f);
    col16B(c);
    uv16B(uv0[0], uv0[1]);

    pos16B(rect[2], rect[1], 1.0f);
    col16B(c);
    uv16B(uv1[0], uv0[1]);

    pos16B(rect[2], rect[3], 1.0f);
    col16B(c);
    uv16B(uv1[0], uv1[1]);

    pos16B(rect[2], rect[3], 1.0f);
    col16B(c);
    uv16B(uv1[0], uv1[1]);

    pos16B(rect[0], rect[3], 1.0f);
    col16B(c);
    uv16B(uv0[0], uv1[1]);

    pos16B(rect[0], rect[1], 1.0f);
    col16B(c);
    uv16B(uv0[0], uv0[1]);
}
