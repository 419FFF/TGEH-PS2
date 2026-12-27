#include "common.h"

typedef struct { f32 x, y, z; } V268070;
typedef struct { u8 count; u8 packed; u16 indices[1]; } Strip268070;
typedef struct { u8 pad[0x38]; Strip268070 *strip; } Ent268070;
typedef struct { u8 pad[0xc]; V268070 *verts; } Mesh268070;
typedef struct { f32 m[4][4]; } Mtx268070;
typedef struct {
    char *tris;
    s32 count;
    s32 max;
    s32 stride;
    s32 enabled;
    s32 limit;
    s32 unk18;
    s32 unk1C;
    s32 done;
} Hits268070;

extern u32 D_002DCE48;
extern Ent268070 *D_0033AAA0[];
extern Hits268070 D_002DCE08;
extern void func_0028D390(Mtx268070 *, Mtx268070 *, Mtx268070 *);
extern void func_00268020(Mtx268070 *, Mesh268070 *, f32);
extern void func_00267138(Strip268070 *, u16 *);
extern s32 func_00263658(f32 *, V268070 *, V268070 *, V268070 *, f32);
extern void func_0028D740(void *, V268070 *, Mtx268070 *);

static inline u16 *indices268070(Strip268070 *s, u16 *buf) {
    if (s->packed != 0) {
        func_00267138(s, buf);
        return buf;
    }
    return s->indices;
}

static inline void add268070(Hits268070 *hits, V268070 *a, V268070 *b, V268070 *c, s32 flag, Mtx268070 *world) {
    char *tri;

    if (hits->enabled == 0) {
        hits->done = 1;
        return;
    }
    if (hits->count == hits->max) {
        return;
    }
    tri = hits->tris + hits->count++ * hits->stride;
    func_0028D740(tri, a, world);
    func_0028D740(tri + 0x10, b, world);
    func_0028D740(tri + 0x20, c, world);
    *(s32 *)(tri + 0x3c) = flag;
    if (hits->count == hits->limit) {
        hits->done = 1;
    }
}

s32 func_00268070(Mtx268070 *box, Mesh268070 *mesh, Mtx268070 *world, f32 radius) {
    s32 hit = 0;
    Mtx268070 mtx;
    u16 unpacked[128];
    u32 i;

    func_0028D390(&mtx, box, world);
    func_00268020(&mtx, mesh, radius);
    if (D_002DCE48 != 0) {
        V268070 *verts = mesh->verts;
        for (i = 0; i < D_002DCE48; i++) {
            Strip268070 *strip = D_0033AAA0[i]->strip;
            u32 count = strip->count;
            u16 *indices = indices268070(strip, unpacked);
            u16 *next = indices;
            u32 j;

            for (j = 0; j < count; j++) {
                u16 s0, s1, s2, flag;

                if (D_002DCE08.done != 0) {
                    return 1;
                }
                s0 = *next++;
                s1 = *next++;
                s2 = *next++;
                flag = *next++;
                if (func_00263658(mtx.m[3], &verts[s0], &verts[s1], &verts[s2], radius)) {
                    add268070(&D_002DCE08, &verts[s0], &verts[s1], &verts[s2], flag, world);
                    hit = 1;
                }
            }
        }
    }
    return hit;
}
