#include "common.h"

typedef struct { u8 pad[0x20]; u16 flags; u8 kind; } Ent1BE;
typedef struct Node1BE { Ent1BE *ent; s32 pad4[2]; struct Node1BE *next; } Node1BE;
typedef struct { char pad[0x28]; Node1BE *list; } Obj1BE;
typedef struct { f32 m[16]; } __attribute__((aligned(16))) Mtx1BE;
typedef struct { f32 x, y, z; } Vec1BE;
typedef struct { char pad0[0x1C]; s32 vcount[1]; u16 *indices[1]; u32 count[1]; s32 pad28[2]; } Part1BE;
typedef struct { Part1BE *parts; u32 part_max; u32 part_count; u32 used; s32 total; Vec1BE *vertices; } Mesh1BE;
typedef struct { f32 *tris; u32 count; s32 max; s32 unkC; s32 unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C, unk30; } G1BE;
extern G1BE D_002DCE08;
extern Mesh1BE *D_0031b3d0;
#define M D_0031b3d0
extern s32 D_003413B8;
extern Part1BE *func_001BD9B0(f32 *);
extern void func_001BDB78(f32 *, u32);
extern void func_001BDE60(Part1BE *, s32);
extern void func_001BDF00(Part1BE *, u32, u32, u32, s32);
extern void func_001BE2C0(void);
extern void func_001BE550(void);
extern void *func_0026DD50(u32, s32, s32);
extern void func_0026E310(void *);
extern void func_0026E540(void);
extern void func_0026E588(void);
extern void func_00272930(Ent1BE *);
extern void func_002729A0(Ent1BE *, s32);
extern void func_002736C0(Ent1BE *, Mtx1BE *, f32 *, Mtx1BE *);
extern void func_00275280(Ent1BE *, Mtx1BE *);
extern void func_0028C990(Mtx1BE *);
extern f32 func_002BD838(f32, f32);

static inline void Setup1BE(f32 *tris, s32 c, s32 max, s32 on) {
    D_002DCE08.unk10 = on;
    D_002DCE08.unk14 = 0;
    D_002DCE08.unk18 = 0;
    D_002DCE08.unk1C = 0;
    D_002DCE08.unk20 = 0;
    D_002DCE08.tris = tris;
    D_002DCE08.max = max;
    D_002DCE08.unkC = c;
    D_002DCE08.count = 0;
    D_002DCE08.unk2C = 0;
    D_002DCE08.unk28 = 0;
    D_002DCE08.unk24 = 0;
    D_002DCE08.unk30 = 0;
}

static inline f32 Abs1BE(f32 x) { return x >= 0.0f ? x : -x; }
static inline void Set1BE(f32 *d, f32 v) { *d = v; }

Mesh1BE *func_001BE8A8(Obj1BE *obj) {
    Mtx1BE local;
    Mtx1BE world;
    f32 extent[3];
    f32 t[3];
    f32 *tris;
    Node1BE *node;
    u32 i, j, k, p, m;

    M = (Mesh1BE *)func_0026DD50(0x30, 1, 1);
    func_0026E540();
    tris = (f32 *)func_0026DD50(0x4E200, 1, 1);
    Setup1BE(tris, 0x40, 5000, 1);
    func_0026E588();
    func_0028C990(&world);
    extent[0] = 100000.0f;
    extent[1] = 100000.0f;
    extent[2] = 100000.0f;
    for (node = obj->list; node != 0; node = node->next) {
        if (node->ent->kind == D_003413B8) {
            func_00275280(node->ent, &local);
            if (node->ent->flags & 0x4000) {
                func_002729A0(node->ent, 0);
                func_002736C0(node->ent, &world, extent, &local);
                func_00272930(node->ent);
            } else {
                func_002736C0(node->ent, &world, extent, &local);
            }
        }
    }
    {
        f32 *data = D_002DCE08.tris;
        u32 n = D_002DCE08.count;

        func_001BDB78(data, n);
        M->total = 0;
        for (i = 0; i < n; i++) {
            f32 *q = data + i * 16;
            t[0] = (q[0] + q[4] + q[8]) * 0.33333334f;
            t[1] = (q[1] + q[5] + q[9]) * 0.33333334f;
            t[2] = (q[2] + q[6] + q[10]) * 0.33333334f;
            t[0] -= func_002BD838(t[0], 1000.0f);
            t[1] -= func_002BD838(t[1], 1000.0f);
            t[2] -= func_002BD838(t[2], 1000.0f);
            M->total += 3;
            func_001BDE60(func_001BD9B0(t), 0);
        }
        M->vertices = (Vec1BE *)func_0026DD50(M->total * sizeof(Vec1BE), 1, 1);
        for (j = 0; j < M->part_count; j++) {
            i = 0;
            do {
                M->parts[j].indices[i] = (u16 *)func_0026DD50(M->parts[j].vcount[i] * 2, 1, 1);
                i++;
            } while (i == 0);
        }
        M->used = 0;
        for (i = 0; i < n; i++) {
            f32 *q = data + i * 16 + 8;
            u32 a, b, c;
            t[0] = (q[-8] + q[-4] + q[0]) / 3.0f;
            t[1] = (q[-7] + q[-3] + q[1]) / 3.0f;
            t[2] = (q[-6] + q[-2] + q[2]) / 3.0f;
            t[0] -= func_002BD838(t[0], 1000.0f);
            t[1] -= func_002BD838(t[1], 1000.0f);
            t[2] -= func_002BD838(t[2], 1000.0f);
            Set1BE(&M->vertices[M->used].x, q[-8]);
            Set1BE(&M->vertices[M->used].y, q[-7]);
            Set1BE(&M->vertices[M->used].z, q[-6]);
            a = M->used;
            Set1BE(&M->vertices[++M->used].x, q[-4]);
            Set1BE(&M->vertices[M->used].y, q[-3]);
            Set1BE(&M->vertices[M->used].z, q[-2]);
            b = M->used;
            Set1BE(&M->vertices[++M->used].x, q[0]);
            Set1BE(&M->vertices[M->used].y, q[1]);
            Set1BE(&M->vertices[M->used].z, q[2]);
            c = M->used;
            M->used++;
            func_001BDF00(func_001BD9B0(t), a, b, c, 0);
        }
    }
    Setup1BE(0, 0, 0, 0);
    func_0026E310(tris);
    func_001BE2C0();
    for (i = 0; i < M->used; i++) {
        for (j = i + 1; j < M->used; j++) {
            if (Abs1BE(M->vertices[i].x - M->vertices[j].x) < 0.001f
                && Abs1BE(M->vertices[i].y - M->vertices[j].y) < 0.001f
                && Abs1BE(M->vertices[i].z - M->vertices[j].z) < 0.001f) {
                for (k = j + 1; k < M->used; k++) {
                    Set1BE(&M->vertices[k - 1].x, M->vertices[k].x);
                    Set1BE(&M->vertices[k - 1].y, M->vertices[k].y);
                    Set1BE(&M->vertices[k - 1].z, M->vertices[k].z);
                }
                for (k = 0; k < M->part_count; k++) {
                    for (m = 0; m < 1; m++) {
                        for (p = 0; p < M->parts[k].count[m]; p++) {
                            u16 *ip = (u16 *)((p << 1) + (u32)M->parts[k].indices[m]);
                            if (*ip == j)
                                *ip = i;
                            else if (*ip > j)
                                (*ip)--;
                        }
                    }
                }
                i--;
                M->used--;
            }
        }
    }
    func_001BE550();
    return M;
}
