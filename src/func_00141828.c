#include "common.h"

typedef struct { s32 x, y; } Cell_00141828;
typedef struct { f32 x, y; } V2_00141828;
typedef struct { f32 x, y, z, w; } V3_00141828;
typedef struct {
    u8 pad0[4];
    u8 *tiles;
} Map_00141828;
typedef struct {
    s32 pad0;
    u8 grid[8];
    s32 size;
    u8 pad10[0x18];
    Map_00141828 *map;
} Obj_00141828;

extern f32 D_002E7E78;
void func_00251D88(void *, V3_00141828 *, Cell_00141828 *);
f32 func_0028BDF0(V2_00141828 *, V2_00141828 *);
void func_00251B18(void *, Cell_00141828 *, V2_00141828 *);
void func_0028BBF8(V3_00141828 *, V3_00141828 *, V3_00141828 *);
f32 func_0028C0A0(V3_00141828 *);
void func_001415F0(void *, V3_00141828 *, V3_00141828 *, f32, f32, f32, V3_00141828 *, s32);

s32 func_00141828(Obj_00141828 *obj, void *a1, V3_00141828 *p, s32 unused, s32 a4, f32 f0, f32 f1, f32 f2)
{
    Cell_00141828 pos __attribute__((aligned(16)));
    Cell_00141828 cell __attribute__((aligned(16)));
    V2_00141828 a __attribute__((aligned(16)));
    V2_00141828 b __attribute__((aligned(16)));
    V3_00141828 v;
    V3_00141828 dir;
    u8 *tile;
    f32 best;
    s32 bestIndex;
    s32 index;
    s32 x, y;

    index = 0;
    bestIndex = -1;
    y = 0;
    func_00251D88(obj->grid, p, &pos);
    tile = obj->map->tiles;
    best = D_002E7E78;
    for (; y != obj->size; y++) {
        for (x = 0; x != obj->size; x++) {
            if ((tile[2] & 0x50) == 0x50) {
                f32 dist;
                a.x = pos.x;
                b.x = x;
                a.y = pos.y;
                b.y = y;
                dist = func_0028BDF0(&a, &b);
                if (dist < best) {
                    cell.x = x;
                    best = dist;
                    cell.y = y;
                    bestIndex = index;
                }
            }
            index++;
            tile += 4;
        }
    }
    if (bestIndex == -1)
        return 0;
    func_00251B18(obj->grid, &cell, &a);
    v.x = a.x;
    v.z = a.y;
    v.y = p->y;
    func_0028BBF8(&dir, &v, p);
    func_0028C0A0(&dir);
    func_001415F0(a1, p, &v, f0, f1, f2, &dir, a4);
    return 1;
}
