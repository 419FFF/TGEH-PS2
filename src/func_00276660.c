#include "common.h"

typedef struct { f32 x, y, z, w; } Vec_00276660;
typedef struct { f32 minX, minY, maxX, maxY; } Bounds_00276660;
typedef struct { f32 m[4][4]; } Mtx_00276660;
typedef struct {
    u32 count;
    f32 pos[4];
    Vec_00276660 *verts;
} Mesh_00276660;

extern Vec_00276660 D_00342230[];
extern f32 D_00342A30[];
extern u32 D_00342B30;
extern Vec_00276660 D_00342B38;
extern Vec_00276660 D_00342D10[];
extern Vec_00276660 D_00342D40;

void func_00277010(void *, Mtx_00276660 *);
void func_0028D510(Vec_00276660 *, f32 *, Mtx_00276660 *);
void func_0028D740(Vec_00276660 *, Vec_00276660 *, Mtx_00276660 *);
void func_0028BB50(Vec_00276660 *, Vec_00276660 *);
f32 func_0028BE78(Vec_00276660 *, Vec_00276660 *);
void func_0028D980(Vec_00276660 *, Vec_00276660 *);
s32 func_00276530(u32);
f32 func_0028BE18(Vec_00276660 *, Vec_00276660 *);
void func_00276380(u32);
void func_0028C4B8(Vec_00276660 *, Vec_00276660 *, Vec_00276660 *);
void func_0028C0A0(Vec_00276660 *);

static inline void copy_00276660(Vec_00276660 *d, Vec_00276660 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

u32 func_00276660(void *camera, Mesh_00276660 *mesh, u32 planeCount, Vec_00276660 *planes,
                  Vec_00276660 *edges, Bounds_00276660 *bounds, Vec_00276660 *vertices)
{
    Vec_00276660 dir;
    Vec_00276660 point;
    Mtx_00276660 mtx;
    u32 i;
    u32 p;

    func_00277010(camera, &mtx);
    func_0028D510(&dir, mesh->pos, &mtx);
    func_0028D740(&point, mesh->verts, &mtx);
    func_0028BB50(&point, &D_00342D40);
    if (func_0028BE78(&dir, &point) >= 0.0f) {
        return 0;
    }

    for (i = 0; i < mesh->count; i++) {
        func_0028D740(&D_00342230[i], &mesh->verts[i], &mtx);
        func_0028D980(&D_00342230[i], D_00342D10);
    }
    D_00342B30 = mesh->count;

    for (p = 0; p < planeCount; p++) {
        copy_00276660(&D_00342B38, &planes[p]);
        for (i = 0; i < D_00342B30; i++) {
            D_00342A30[i] = D_00342230[i].x * D_00342B38.x + D_00342230[i].y * D_00342B38.y +
                            D_00342230[i].z * D_00342B38.z + D_00342B38.w;
        }
        for (i = 0; i < D_00342B30; i++) {
            if (D_00342A30[i] > 0.0f) {
                if (func_00276530(i)) {
                    i--;
                }
            }
        }
        if (D_00342B30 < 3) {
            return 0;
        }
    }

    for (i = 0; i < D_00342B30; i++) {
        if (func_0028BE18(&D_00342230[i], &D_00342230[(i + 1) % D_00342B30]) < 0.1f) {
            func_00276380(i);
            i--;
        } else {
            f32 x;
            f32 y;

            func_0028C4B8(&edges[i], &D_00342230[i], &D_00342230[(i + 1) % D_00342B30]);
            func_0028C0A0(&edges[i]);
            edges[i].w = 0.0f;
            x = D_00342230[i].x / D_00342230[i].z;
            y = D_00342230[i].y / D_00342230[i].z;
            if (bounds->minX > x) {
                bounds->minX = x;
            }
            if (bounds->minY > y) {
                bounds->minY = y;
            }
            if (bounds->maxX < x) {
                bounds->maxX = x;
            }
            if (bounds->maxY < y) {
                bounds->maxY = y;
            }
            copy_00276660(&vertices[i], &D_00342230[i]);
        }
    }
    return D_00342B30;
}
