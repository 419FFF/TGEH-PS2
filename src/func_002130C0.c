#include "common.h"

typedef struct { s32 pad[26]; s32 width; s32 height; s32 u70; f32 scale; } G251308;
typedef struct { f32 x, y; } V251308;

void func_00251308(G251308 *g, s32 index, V251308 *out) {
    s32 x = index % g->width;
    s32 y = index / g->width;
    V251308 half;

    half.x = -(f32)(g->width - 1) * 0.5f;
    half.y = -(f32)(g->height - 1) * 0.5f;
    out->x = (half.x + (f32)x) * g->scale;
    out->y = (half.y + (f32)y) * g->scale;
}

void func_00212E00(f32 *, s32);

void func_002130C0(u8 *p) {
    f32 *dst = (f32 *)(p + 0x10);
    f32 *src = (f32 *)(p + 0x50);

    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
    dst[6] = src[6];
    dst[7] = src[7];
    dst[8] = src[8];
    dst[9] = src[9];
    dst[10] = src[10];
    dst[11] = src[11];
    dst[12] = src[12];
    dst[13] = src[13];
    dst[14] = src[14];
    dst[15] = src[15];
    func_00212E00(dst, *(s32 *)(p + 4));
}
