#include "common.h"

typedef struct { f32 u, v; } Uv27B;
typedef struct { f32 x, y, z, w; u8 pad[0x30]; } Pos27B;
typedef struct { u32 r, g, b, a; u8 pad[0x30]; } Col27B;

extern s32 D_002DD740;
extern s32 D_002FAA70;
extern volatile Pos27B * volatile D_00348F60;
extern volatile Pos27B * volatile D_00348F64;
extern volatile Col27B * volatile D_00348F68;

u32 func_00297ED0(f32, f32, f32, f32);
void func_00297F38(s32, s32);
void func_00298230(void);
void func_00298840(void);

static inline void pos27B(f32 x, f32 y, f32 z) {
    if (D_002DD740 == D_002FAA70) {
        func_00298230();
    }
    D_002DD740++;
    (*(volatile Pos27B **)&D_00348F60)->x = x;
    D_00348F60->y = y;
    D_00348F60->z = z;
    D_00348F60->w = 1.0f;
    *(volatile Pos27B **)&D_00348F60 = D_00348F60 + 1;
}

static inline void col27B(u32 c) {
    D_00348F68->r = c >> 25;
    D_00348F68->g = (c >> 17) & 0x7F;
    D_00348F68->b = (c & 0xFF00) >> 9;
    D_00348F68->a = (c & 0xFF) >> 1;
    *(volatile Col27B **)&D_00348F68 = D_00348F68 + 1;
}

static inline void uv27B(f32 u, f32 v) {
    D_00348F64->x = u;
    D_00348F64->y = v;
    D_00348F64->z = 1.0f;
    D_00348F64->w = 1.0f;
    *(volatile Pos27B **)&D_00348F64 = D_00348F64 + 1;
}

void func_0027BC00(Uv27B *uv0, Uv27B *uv1, f32 *color, f32 x0, f32 y0, f32 x1, f32 y1, f32 z) {
    u32 c;
    s32 flags;

    if (color) {
        c = func_00297ED0(color[0], color[1], color[2], color[3]);
    }
    flags = 1;
    if (uv0) {
        flags = 5;
    }
    if (color) {
        flags |= 2;
    }
    func_00297F38(8, flags);

    pos27B(x0, y0, z);
    if (color) col27B(c);
    if (uv0) uv27B(uv0->u, uv0->v);

    pos27B(x1, y0, z);
    if (color) col27B(c);
    if (uv0) uv27B(uv1->u, uv0->v);

    pos27B(x1, y1, z);
    if (color) col27B(c);
    if (uv0) uv27B(uv1->u, uv1->v);

    pos27B(x1, y1, z);
    if (color) col27B(c);
    if (uv0) uv27B(uv1->u, uv1->v);

    pos27B(x0, y1, z);
    if (color) col27B(c);
    if (uv0) uv27B(uv0->u, uv1->v);

    pos27B(x0, y0, z);
    if (color) col27B(c);
    if (uv0) uv27B(uv0->u, uv0->v);

    func_00298840();
}
