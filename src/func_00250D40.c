#include "common.h"

typedef struct { f32 m[16]; } __attribute__((aligned(16))) Mtx250;
typedef struct { f32 x, y, z; } __attribute__((aligned(16))) Vec4_250;
typedef struct { f32 x, y, z; } Vec3_250;
typedef struct { char pad0[0x68]; s32 width; s32 height; char pad70[0xC4 - 0x70]; u8 *flags; } Grid250;
typedef struct { u16 id; u8 flags; u8 pad; } Cell250;
typedef struct { s32 unk0; Cell250 *data; } Cells250;
typedef struct { s32 unk0; Grid250 *grid; s32 size; s32 unkC; s32 unk10; s32 x0; s32 y0; s32 unk1C; s32 unk20; Cells250 *cells; } Map250;
typedef struct { char pad0[0x2C]; void *anim; char pad30[0xE8 - 0x30]; Vec3_250 pos; Vec3_250 half; } Obj250;
void func_00275280(void *, Mtx250 *);
void func_0028D7F8(Vec4_250 *, Mtx250 *);
void func_00251DE0(Grid250 *, Vec3_250 *, s32 *);
s32 func_00251598(s32, s32 *);
static __inline__ void copy250(Vec4_250 *d, const Vec3_250 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }

void func_00250D40(Map250 *map, Obj250 *obj, u8 clear, u8 set, u8 mapClear, u8 mapSet, Mtx250 *transform, f32 scale) {
    Mtx250 mtx;
    Vec3_250 corners[4];
    Vec4_250 pos;
    Vec4_250 half;
    s32 xy[2];
    s32 cell[2];
    s32 minx, miny, maxx, maxy;
    s32 x, y;

    if (transform == 0) {
        func_00275280(obj->anim, &mtx);
    } else {
        mtx.m[0] = transform->m[0];
        mtx.m[1] = transform->m[1];
        mtx.m[2] = transform->m[2];
        mtx.m[3] = transform->m[3];
        mtx.m[4] = transform->m[4];
        mtx.m[5] = transform->m[5];
        mtx.m[6] = transform->m[6];
        mtx.m[7] = transform->m[7];
        mtx.m[8] = transform->m[8];
        mtx.m[9] = transform->m[9];
        mtx.m[10] = transform->m[10];
        mtx.m[11] = transform->m[11];
        mtx.m[12] = transform->m[12];
        mtx.m[13] = transform->m[13];
        mtx.m[14] = transform->m[14];
        mtx.m[15] = transform->m[15];
    }
    copy250(&pos, &obj->pos);
    copy250(&half, &obj->half);
    half.x *= scale;
    half.z *= scale;
    func_0028D7F8(&pos, &mtx);
    corners[0].x = pos.x - half.x;
    corners[0].y = 0;
    corners[0].z = pos.z - half.z;
    corners[1].x = pos.x - half.x;
    corners[1].y = 0;
    corners[1].z = pos.z + half.z;
    corners[2].x = pos.x + half.x;
    corners[2].y = 0;
    corners[2].z = pos.z - half.z;
    corners[3].x = pos.x + half.x;
    corners[3].y = 0;
    corners[3].z = pos.z + half.z;
    minx = 1000;
    maxx = -1000;
    miny = 1000;
    maxy = -1000;
    for (x = 0; x != 4; x++) {
        func_00251DE0(map->grid, &corners[x], xy);
        if (xy[0] < minx) minx = xy[0];
        if (xy[0] > maxx) maxx = xy[0];
        if (xy[1] < miny) miny = xy[1];
        if (xy[1] > maxy) maxy = xy[1];
    }
    for (x = minx; x != maxx + 1; x++) {
        for (y = miny; y != maxy + 1; y++) {
            xy[0] = x;
            xy[1] = y;
            if (mapSet && x >= 0 && x < map->grid->width && y >= 0 && y < map->grid->height) {
                s32 index = y * map->grid->width + x;
                if ((map->grid->flags[index] & mapClear) == mapClear) {
                    map->grid->flags[index] -= mapClear;
                    map->grid->flags[index] |= mapSet;
                }
            }
            cell[0] = xy[0] - map->x0;
            cell[1] = xy[1] - map->y0;
            if (cell[0] >= 0 && cell[0] < map->size && cell[1] >= 0 && cell[1] < map->size) {
                s32 index = func_00251598(map->size, cell);
                if ((map->cells->data[index].flags & clear) == clear) {
                    map->cells->data[index].flags -= clear;
                    map->cells->data[index].flags |= set;
                }
            }
        }
    }
}
