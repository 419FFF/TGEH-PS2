#include "common.h"

typedef struct { f32 x, y; } Dir_142A18;
typedef struct {
    u8 pad0[0x68];
    s32 w;
    s32 h;
    u8 pad70[4];
    f32 cellSize;
    u8 pad78[0xC4 - 0x78];
    u8 *data;
} Map_142A18;
typedef struct {
    s32 unk0;
    Map_142A18 *map;
    s32 size;
    s32 unkC[2];
    s32 x;
    s32 z;
} Grid_142A18;
typedef struct { s32 unk0; u8 *cells; s32 unk8; u16 unkC; } Nav_142A18;
typedef struct {
    s32 active;
    Grid_142A18 grid;
    u8 pad20[8];
    Nav_142A18 *nav;
    u8 pad2C[0x118 - 0x2C];
    u8 buf[0x4B0];
    s32 unk5C8;
    u8 pad5CC[8];
    f32 outX;
    s32 unk5D8;
    f32 outZ;
} Path_142A18;

extern void func_00103518(Dir_142A18 *, f32);
extern s32 func_0011A880(Nav_142A18 *, void *, s32);
extern s32 func_0011A990(Nav_142A18 *, s32, void *, s32);
extern s32 func_00251598(s32, s32 *);
extern void func_00251B18(Grid_142A18 *, s32 *, f32 *);
extern void func_00251D88(Grid_142A18 *, f32 *, s32 *);
extern void func_0028C028(Dir_142A18 *);

static inline void toWorld_142A18(Grid_142A18 *g, s32 *cell, s32 *world) {
    world[0] = cell[0] + g->x;
    world[1] = cell[1] + g->z;
}

static inline s32 blocked_142A18(Map_142A18 *m, s32 *p) {
    s32 v;
    if (p[0] == 0 || p[0] == m->w - 1 || p[1] == 0 || p[1] == m->h - 1) {
        return 1;
    }
    v = m->data[func_00251598(m->w, p)];
    v &= 4;
    return v != 0;
}

s32 func_00142A18(Path_142A18 *self, f32 *from, f32 *to) {
    Dir_142A18 dirs[15];
    s32 start[4];
    f32 pos[4];
    f32 target[4];
    s32 cell[4];
    s32 world[4];
    s32 found;
    s32 i, j;

    if (self->active == 0) {
        return 3;
    }
    func_00251D88(&self->grid, from, start);
    if (start[0] < 0) {
        return 1;
    }
    if (!(start[0] < self->grid.size && start[1] >= 0 && start[1] < self->grid.size)) {
        return 1;
    }
    dirs[0].x = to[0] - from[0];
    dirs[0].y = to[2] - from[2];
    func_0028C028(dirs);
    for (i = 0; i != 3; i++) {
        f32 angle = (f32)(i + 1) * 1.5707965f / 3.0f;
        dirs[i * 2 + 1].x = dirs[0].x;
        dirs[i * 2 + 1].y = dirs[0].y;
        dirs[i * 2 + 2].x = dirs[0].x;
        dirs[i * 2 + 2].y = dirs[0].y;
        func_00103518(&dirs[i * 2 + 1], -angle);
        func_00103518(&dirs[i * 2 + 2], angle);
    }
    found = -1;
    for (i = 0; i != 15; i++) {
        for (j = 4; j != -1; j--) {
            f32 distance = self->grid.map->cellSize * 3.0f * (f32)(j + 1) / 5.0f;
            target[0] = dirs[i].x * distance + to[0];
            target[1] = 0.0f;
            target[2] = dirs[i].y * distance + to[2];
            func_00251D88(&self->grid, target, cell);
            if (cell[0] >= 0 && cell[0] < self->grid.size && cell[1] >= 0 && cell[1] < self->grid.size) {
                s32 index = cell[1] * self->grid.size + cell[0];
                if ((self->nav->cells[index * 4 + 2] & 0x50) == 0x50 && index != self->nav->unkC) {
                    found = index;
                    toWorld_142A18(&self->grid, cell, world);
                    if (blocked_142A18(self->grid.map, world)) {
                        func_00251B18(&self->grid, cell, pos);
                        pos[2] = pos[1];
                        pos[1] = to[1];
                    } else {
                        pos[1] = to[1];
                        pos[0] = target[0];
                        pos[2] = target[2];
                    }
                }
            }
            if (found != -1) {
                break;
            }
        }
        if (found != -1) {
            break;
        }
    }
    if (found == -1) {
        return 2;
    }
    self->unk5C8 = func_0011A880(self->nav, self->buf, func_0011A990(self->nav, found, self->buf, 300));
    self->outX = pos[0];
    self->outZ = pos[2];
    return 0;
}
