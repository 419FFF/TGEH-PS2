#include "common.h"

typedef struct { f32 time; s8 frame; s8 step; u8 pad[2]; } Part1A2;
typedef struct { f32 x, y; } Off1A2;

extern s32 D_002DA3AC;
extern s32 D_002DA3A8;
extern s32 D_00310A08;
extern Off1A2 D_00310A10[];
extern Part1A2 D_00310A90[];
extern s32 D_00310AF0;
extern s32 D_00310AF4;
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;
extern void func_001AB210(s32, f32 *, f32, s32, f32, f32);
extern void func_001AB338(s32, u8, u8, u8, s32);
extern f32 func_001CD4A8(void);
extern s32 func_001CD4B8(void);
extern f32 func_001CD4C8(void);
extern void func_0028C0A0(f32 *);
extern void func_0028C4B8(f32 *, f32 *, f32 *);
extern void func_0028D7F8(f32 *, void *);

static inline u32 rot1A2(u32 x) {
    return (x << 3) | (x >> 29);
}

static inline u32 rand1A2(void) {
    u32 r;

    r = rot1A2(D_00346208[D_00346234] + D_00346208[D_00346238]);
    D_00346208[D_00346234] = r;
    D_00346234--;
    if (D_00346234 > 10) {
        D_00346234 = 10;
    }
    D_00346238--;
    if (D_00346238 > 10) {
        D_00346238 = 10;
    }
    return r;
}

static inline f32 bits1A2(u32 x) {
    union { u32 u; f32 f; } v;

    v.u = x;
    return v.f;
}

static inline f32 frand1A2(void) {
    return bits1A2((rand1A2() & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

static inline void set1A2(f32 *v, f32 x, f32 y, f32 z) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
}

void func_001A21B8(f32 *from, f32 *to) {
    f32 side[4];
    f32 up[4];
    f32 dir[4];
    f32 mtx[4][4];
    f32 point[4];
    s32 i;
    f32 speed = 70.0f;

    D_00310AF4 = D_00310AF0;
    D_00310AF0 = func_001CD4B8();
    point[3] = 1.0f;
    if (D_00310AF0 != 0 || D_00310AF4 != 0) {
        set1A2(dir, to[0] - from[0], to[1] - from[1], to[2] - from[2]);
        func_0028C0A0(dir);
        set1A2(up, 0.0f, 1.0f, 0.0f);
        func_0028C4B8(side, dir, up);
        func_0028C4B8(up, dir, side);
        set1A2(mtx[0], side[0], side[1], side[2]);
        set1A2(mtx[1], up[0], up[1], up[2]);
        set1A2(mtx[2], dir[0], dir[1], dir[2]);
        set1A2(mtx[3], from[0], from[1], from[2]);
        mtx[0][3] = mtx[1][3] = mtx[2][3] = 0.0f;
        mtx[3][3] = 1.0f;
    }
    if (D_00310AF0 != 0) {
        f32 limit = func_001CD4C8();

        for (i = 0; i < 12; i++) {
            D_00310A90[i].frame += D_00310A90[i].step;
            if (D_00310A90[i].frame > 15) {
                D_00310A90[i].frame = 0;
            } else if (D_00310A90[i].frame < 0) {
                D_00310A90[i].frame = 15;
            }
            D_00310A90[i].time += 70.0f;
            if (D_00310A90[i].time > 0.0f) {
                if (D_00310A90[i].time < limit) {
                    f32 t = frand1A2();
                    f32 r1 = t * 93.0f + (1.0f - t) * 247.0f;
                    f32 g1 = t * 96.0f + (1.0f - t) * 79.0f;
                    f32 b1 = t * 244.0f + (1.0f - t) * 217.0f;
                    f32 r0 = t * 234.0f + (1.0f - t) * 239.0f;
                    f32 g0 = t * 121.0f + (1.0f - t) * 175.0f;
                    f32 b0 = t * 121.0f + (1.0f - t) * 124.0f;
                    f32 u = func_001CD4A8();
                    u8 r = r0 * u + r1 * (1.0f - u);
                    u8 g = g0 * u + g1 * (1.0f - u);
                    u8 b = b0 * u + b1 * (1.0f - u);

                    point[0] = D_00310A10[D_00310A90[i].frame].x;
                    point[1] = D_00310A10[D_00310A90[i].frame].y;
                    point[2] = D_00310A90[i].time;
                    func_0028D7F8(point, mtx);
                    func_001AB210(D_00310A08, point, 1.0f, i, 1.0f / (f32)D_002DA3AC, 1.0f);
                    func_001AB338(D_00310A08, r, g, b, i);
                }
                if (D_00310A90[i].time > 1000.0f) {
                    speed = 70.0f;
                    D_00310A90[i].time = -((f32)*(&D_002DA3A8 + 1) * speed);
                    D_00310A90[i].frame = (s32)(frand1A2() * 31.0f);
                    D_00310A90[i].step = frand1A2() < 0.5f ? 1 : -1;
                }
            }
        }
    } else if (D_00310AF4 != 0) {
        for (i = 0; i < 12; i++) {
            if (D_00310A90[i].time > 0.0f) {
                point[2] = D_00310A90[i].time;
                point[0] = D_00310A10[D_00310A90[i].frame].x;
                point[1] = D_00310A10[D_00310A90[i].frame].y;
                func_0028D7F8(point, mtx);
                func_001AB210(D_00310A08, point, 1.0f, i, 1.0f / (f32)D_002DA3AC, 1.0f);
            }
        }
    }
}
