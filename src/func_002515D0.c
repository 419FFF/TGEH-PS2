#include "common.h"

typedef struct { u16 id; u8 flags; u8 pad; } Cell;
typedef struct { s32 unk0; Cell *data; } Cells;
typedef struct { u8 pad0[0x68]; s32 width; s32 height; u8 pad70[0x54]; u8 *flags; } Grid;
typedef struct { s32 unk0; Grid *grid; s32 size; s32 x; s32 y; s32 x0; s32 y0; s32 x1; s32 y1; Cells *cells; } Map;
typedef struct { s32 x, y; } __attribute__((aligned(16))) Pt;
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx;
extern void func_00275280(s32, Mtx *);
extern void func_00251DE0(Grid *, f32 *, Pt *);
extern void func_002510C8(Map *);
extern f32 sqrtf(f32);

static __inline__ void getCenter(Map *map, Pt *center)
{
    Mtx mtx;
    func_00275280(*(s32 *)((u8 *)D_0031BEB4.unk0 + 0x2C), &mtx);
    func_00251DE0(map->grid, mtx.m[3], center);
}

void func_002515D0(Map *map, s32 *pos, s32 a2, s32 a3, s32 fade)
{
    Pt center;
    s32 half, index, n, x, y;

    if (fade) {
        getCenter(map, &center);
    }
    n = 0;
    map->x = pos[0];
    map->y = pos[1];
    half = map->size / 2;
    map->x0 = pos[0] - half;
    map->y0 = pos[1] - half;
    map->x1 = pos[0] + half;
    map->y1 = pos[1] + half;
    {
        Pt zero;
        Pt start;
        index = map->y0 * map->grid->width + map->x0;
        start.x = map->x0;
        start.y = map->y0;
        zero.x = 0;
        zero.y = 0;
        for (y = map->y0; y != map->y1 + 1; y++) {
            for (x = map->x0; x != map->x1 + 1; x++) {
                map->cells->data[n].flags = 0;
                map->cells->data[n].id = 0xFFFF;
                if (y < map->grid->height && y >= 0 && x < map->grid->width && x >= 0 &&
                    (map->grid->flags[index] & 2) && (map->grid->flags[index] & 1)) {
                    s32 level = 0;
                    if (fade) {
                        Pt d;
                        f32 dist;
                        d.x = center.x - x;
                        d.y = center.y - y;
                        dist = sqrtf(d.x * d.x + d.y * d.y) * 0.6f;
                        if (dist < 0.1f)
                            dist = 0.1f;
                        level = 16.0f / dist;
                    }
                    map->cells->data[n].flags |= 0x10;
                    if (map->grid->flags[index] & 4)
                        level += 4;
                    else
                        level += 1;
                    if (level >= 0x10)
                        level = 0xF;
                    map->cells->data[n].flags |= level;
                }
                n++;
                index++;
            }
            index += map->grid->width - map->size;
        }
    }
    func_002510C8(map);
}
