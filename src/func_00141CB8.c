#include "common.h"

typedef struct { f32 x, y, z; } Vec141CB8;
typedef struct { char pad[0x68]; s32 width; s32 height; char pad70[0xC4 - 0x70]; u8 *flags; } Map141CB8;
typedef struct { s32 x0; Map141CB8 *map; s32 width; s32 xC; s32 x10; s32 offX; s32 offY; } Grid141CB8;
typedef struct {
    s32 active;
    Grid141CB8 grid;
    char pad20[8];
    s32 file;
    char pad2C[0x118 - 0x2C];
    char buf[0x5C8 - 0x118];
    s32 x5C8;
    char pad5CC[8];
    Vec141CB8 pos;
} Obj141CB8;
void func_00251D88(Grid141CB8 *, Vec141CB8 *, s32 *);
void func_00251B18(Grid141CB8 *, s32 *, f32 *);
s32 func_00251598(s32, s32 *);
s32 func_0011A990(s32, s32, char *, s32);
s32 func_0011A880(s32, char *, s32);

static inline s32 blocked141CB8(Map141CB8 *map, s32 *c)
{
    s32 bit;

    if (c[0] == 0 || c[0] == map->width - 1 || c[1] == 0 || c[1] == map->height - 1) {
        return 1;
    }
    bit = map->flags[func_00251598(map->width, c)] & 4;
    return bit != 0;
}

static inline void toWorld141CB8(Grid141CB8 *g, s32 *cell, s32 *world)
{
    world[0] = cell[0] + g->offX;
    world[1] = cell[1] + g->offY;
}

static inline void copy141CB8(Vec141CB8 *d, Vec141CB8 *v)
{
    d->x = v->x;
    d->y = v->y;
    d->z = v->z;
}

s32 func_00141CB8(Obj141CB8 *obj, Vec141CB8 *v)
{
    s32 cell[4];
    s32 world[4];
    f32 out[4];
    s32 n;
    s32 max;
    Map141CB8 *map;

    if (obj->active == 0) {
        return 3;
    }
    func_00251D88(&obj->grid, v, cell);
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
    map = obj->grid.map;
    toWorld141CB8(&obj->grid, cell, world);
    if (!blocked141CB8(map, world)) {
        func_00251B18(&obj->grid, cell, out);
        obj->pos.x = out[0];
        obj->pos.z = out[1];
    } else {
        copy141CB8(&obj->pos, v);
    }
    return 0;
}
