#include "common.h"

typedef struct { f32 x, y, z; } Vec141E48;
typedef struct { s32 x0; s32 x4; s32 width; s32 xC; s32 x10; s32 offX; s32 offY; } Grid141E48;
typedef struct {
    s32 active;
    Grid141E48 grid;
    char pad20[8];
    s32 file;
    char pad2C[0x118 - 0x2C];
    char buf[0x5C8 - 0x118];
    s32 x5C8;
    char pad5CC[8];
    Vec141E48 pos;
} Obj141E48;
void func_00251D88(Grid141E48 *, Vec141E48 *, s32 *);
s32 func_0011A990(s32, s32, char *, s32);
s32 func_0011A880(s32, char *, s32);

static inline void toWorld141E48(Vec141E48 *d, Vec141E48 *v, s32 *cell, s32 offX, s32 offY)
{
    s32 world[4];

    d->x = v->x;
    world[0] = cell[0] + offX;
    world[1] = cell[1] + offY;
    d->y = v->y;
    d->z = v->z;
}

s32 func_00141E48(Obj141E48 *obj, Vec141E48 *v)
{
    s32 cell[4];
    s32 n;
    s32 max;
    Grid141E48 *g;

    if (obj->active == 0) {
        return 3;
    }
    g = &obj->grid;
    func_00251D88(g, v, cell);
    if (cell[0] < 0 || cell[0] > (max = obj->grid.width - 1)) {
        return 1;
    }
    if (cell[1] < 0 || cell[1] > max) {
        return 1;
    }
    n = func_0011A990(obj->file, cell[1] * obj->grid.width + cell[0], obj->buf, 0x12C);
    if (n == 0) {
        return 2;
    }
    obj->x5C8 = func_0011A880(obj->file, obj->buf, n);
    toWorld141E48(&obj->pos, v, cell, g->offX, g->offY);
    return 0;
}
