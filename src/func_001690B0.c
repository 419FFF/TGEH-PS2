#include "common.h"

typedef struct { f32 m[4][4]; } Mtx_90B0;
typedef struct { f32 rx, ry, rz; f32 px, py, pz; f32 sx, sy, sz; } Key_90B0;
typedef struct { f32 x, y, z; } V3_90B0;
typedef struct { u8 pad0[0x2C]; void *node; u8 pad30[0x90]; f32 pos[3]; } Obj_90B0;

extern Key_90B0 D_002D9E40[];
extern Key_90B0 D_002D9EF8[];
extern f32 D_002D9F9C;
extern char D_002EA0A8[];
extern Obj_90B0 *D_0030A340;
extern Obj_90B0 *D_0030A344;
extern f32 D_0030A350[];
extern s32 D_0030A390;
extern f32 D_0030A39C;
extern V3_90B0 D_0030A3A0;
extern V3_90B0 D_0030A3B0;
extern V3_90B0 D_0030A3C0;
extern u32 D_0030A3CC;
extern f32 D_0030A3D0;

extern void func_0024D2C0(s32, s32);
extern s32 func_0024DD18(char *);
extern void func_00274ED8(void *, void *, s32);
extern void func_002750E0(void *, void *);
extern void func_002751D8(void *);
extern void func_002756A8(void *, s32);
extern f32 func_0028AFE8(f32);
extern f32 func_0028B230(f32);
extern void func_0028BA40(void *, void *);
extern void func_0028BB50(void *, void *);
extern void func_0028C990(void *);
extern void func_0028D020(void *, void *);
extern void func_0028DF00(f32, f32, f32, void *);

static inline s32 floor_90B0(f32 f) {
    union { f32 f; u32 u; } v;
    s32 shift;
    s32 m;
    v.f = f;
    shift = 0x9D - ((v.u & 0x7F800000) >> 23);
    if ((u32)shift >= 0x20) {
        shift = 0x1F;
    }
    m = ((v.u & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f) {
        return -m >> shift;
    }
    return m >> shift;
}

static inline u32 ufloor_90B0(f32 f) {
    return floor_90B0(f);
}

static inline void copy3_90B0(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void func_001690B0(void) {
    Mtx_90B0 m1;
    Mtx_90B0 m2;
    f32 pos[4];
    f32 blend;

    if (D_0030A3CC == 5) {
        return;
    }
    if (D_0030A3CC == 3) {
        D_0030A3D0 -= 0.1f;
    } else if (D_0030A3CC == 0 || D_0030A3CC == 2 || D_0030A3CC == 3) {
        f32 t;
        u32 seg;
        u32 next;
        Key_90B0 *table;
        Key_90B0 *lo;
        Key_90B0 *hi;

        if (D_0030A3CC == 3) {
            t = 0.0f;
        } else {
            D_0030A39C += 0.03f;
            if (D_0030A39C > 1.0f) {
                D_0030A39C = 1.0f;
            }
            t = D_0030A39C * 4.0f;
        }
        seg = ufloor_90B0(t);
        next = seg + 1;
        if (next > 4) {
            next = 4;
        }
        blend = t - (f32)seg;
        table = D_002D9E40;
        if (D_0030A3CC == 2) {
            table = D_002D9EF8;
        }
        lo = &table[seg];
        hi = &table[next];
        D_0030A3A0.x = lo->px + (hi->px - lo->px) * blend;
        D_0030A3A0.y = lo->py + (hi->py - lo->py) * blend;
        D_0030A3A0.z = lo->pz + (hi->pz - lo->pz) * blend;
        D_0030A3B0.x = lo->rx + (hi->rx - lo->rx) * blend;
        D_0030A3B0.y = lo->ry + (hi->ry - lo->ry) * blend;
        D_0030A3B0.z = lo->rz + (hi->rz - lo->rz) * blend;
        D_0030A3C0.x = lo->sx + (hi->sx - lo->sx) * blend;
        D_0030A3C0.y = lo->sy + (hi->sy - lo->sy) * blend;
        D_0030A3C0.z = lo->sz + (hi->sz - lo->sz) * blend;
    } else {
        D_0030A39C += 0.03f;
        if (D_0030A39C > 1.0f) {
            D_0030A39C = 1.0f;
        }
        blend = func_0028B230(D_0030A39C * 3.14159f + 3.14159f) * 0.5f + 0.5f;
        D_0030A3A0.z = D_002D9E40[4].pz + (D_002D9F9C - D_002D9E40[4].pz) * blend;
        blend = func_0028B230(D_0030A39C * 3.14159f - 1.570795f) * 0.5f + 0.5f;
        D_0030A3B0.z = D_002D9E40[4].rz + blend * 0.07f;
    }
    if (D_0030A3CC == 3) {
        blend = 0.0f;
        if (D_0030A3D0 < 0.0f) {
            D_0030A3CC = 0;
            D_0030A39C = 0.0f;
            func_002756A8(D_0030A340->node, 1);
        }
    } else if (D_0030A3CC == 0 || D_0030A3CC == 3) {
        blend = 1.0f;
    } else if (D_0030A3CC == 2) {
        blend = 0.0f;
    } else {
        blend = 1.0f - D_0030A39C;
        blend *= 10.0f;
        blend -= 9.0f;
        if (blend <= 0.0f) {
            blend = 0.0f;
        } else {
            blend = func_0028AFE8(blend * 1.570795f + 4.712385f) + 1.0f;
        }
    }
    copy3_90B0(pos, D_0030A344->pos);
    func_0028C990(&m1);
    func_0028BB50(m1.m[3], pos);
    func_0028C990(&m2);
    func_0028DF00(0.0f, 0.0f, blend, &m2);
    func_0028D020(&m1, &m2);
    func_0028BA40(m1.m[3], pos);
    func_002750E0(D_0030A344, &m1);
    func_0028C990(&m1);
    m1.m[0][0] = D_0030A3C0.x;
    m1.m[1][1] = D_0030A3C0.y;
    m1.m[2][2] = D_0030A3C0.z;
    func_0028C990(&m2);
    func_0028DF00(D_0030A3B0.x, D_0030A3B0.y + 3.14159f, D_0030A3B0.z, &m2);
    func_0028D020(&m1, &m2);
    m1.m[3][0] = D_0030A3A0.x;
    m1.m[3][1] = D_0030A3A0.y - 18.5f;
    m1.m[3][2] = D_0030A3A0.z + 80.0f;
    func_00274ED8(D_0030A340->node, &m1, 0);
    if (D_0030A39C == 1.0f) {
        switch (D_0030A3CC) {
        case 0:
            D_0030A3CC = 1;
            D_0030A39C = 0.0f;
            func_0024D2C0(func_0024DD18(D_002EA0A8), 0);
            break;
        case 1:
            D_0030A39C = 0.0f;
            D_0030A3CC = 2;
            break;
        case 2:
            D_0030A39C = 0.0f;
            func_00274ED8(D_0030A340->node, D_0030A350, D_0030A390 = 0);
            func_002751D8(D_0030A340->node);
            func_002756A8(D_0030A340->node, 0);
            break;
        }
    }
}
