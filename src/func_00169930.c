#include "common.h"

typedef struct {
    char p0[8]; f32 x; f32 y; f32 z; char p14[0x44];
} Vert_169;
typedef struct {
    f32 sx; f32 sy; u32 w; u32 h; char p10[0x2C];
    f32 unk3C; f32 unk40; f32 unk44; s32 p48; s32 count; Vert_169 *verts; char p54[0x2C];
} Grid_169;
void *func_0026DD50(s32, s32, s32);

Grid_169 *func_00169930(u32 w, u32 h, f32 sx, f32 sy) {
    Grid_169 *g;
    f32 dx, dy;
    u32 x, y;

    if (w < 2 || h < 2 || sx <= 0.0f || sy <= 0.0f) return 0;
    g = func_0026DD50(0x80, 1, 1);
    g->w = w;
    g->h = h;
    g->sx = sx;
    g->sy = sy;
    g->count = w * h;
    g->verts = func_0026DD50(g->count * sizeof(Vert_169), 1, 1);
    g->unk3C = 1.01f;
    g->unk40 = 0.9f;
    g->unk44 = 100.0f;
    dx = sx / (w - 1);
    dy = sy / (h - 1);
    for (y = 0; y < h; y++) {
        for (x = 0; x < w; x++) {
            g->verts[y * w + x].x = x * dx - sx * 0.5f;
            g->verts[y * w + x].y = 0.0f;
            g->verts[y * w + x].z = y * dy - sy * 0.5f;
        }
    }
    return g;
}
