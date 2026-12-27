#include "common.h"

typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mat_1B2430;
typedef struct { char pad0[4]; f32 *pos; char pad8[0xC]; f32 *col; } Gfx_1B2430;
typedef struct { char pad0[0x2C]; Gfx_1B2430 *gfx; } Fx_1B2430;
typedef struct { char pad0[0x20]; f32 time; char pad24[0x34]; } Part_1B2430;
typedef struct {
    char pad0[0x4C]; s32 x4C; Fx_1B2430 *fx; char pad54[0x108]; u32 count; Part_1B2430 *parts;
} Obj_1B2430;
typedef struct { char pad0[0xE0]; s32 xE0; } Res_1B2430;
typedef struct { char pad0[0x2C]; s32 model; } Cam_1B2430;

extern s32 D_00316CE0;
extern Cam_1B2430 *D_00316CE8;
extern s32 D_0031BF14;
extern s32 D_0031BF64;
extern u32 D_00346208[];
extern s32 D_00346234, D_00346238;

Res_1B2430 *func_0023F970(s32);
void func_00274298(s32, s32);
void func_00274660(s32, s32, s32);
void func_00275280(s32, Mat_1B2430 *);

static inline u32 rol_1B2430(u32 x)
{
    return (x << 3) | (x >> 29);
}

static inline u32 rand_1B2430(void)
{
    u32 r = rol_1B2430(D_00346208[D_00346234] + D_00346208[D_00346238]);

    D_00346208[D_00346234] = r;
    D_00346234--;
    if ((u32)D_00346234 > 10)
        D_00346234 = 10;
    D_00346238--;
    if ((u32)D_00346238 > 10)
        D_00346238 = 10;
    return r;
}

static inline f32 itof_1B2430(u32 u)
{
    union { u32 u; f32 f; } v;

    v.u = u;
    return v.f;
}

static inline f32 frand_1B2430(void)
{
    return itof_1B2430((rand_1B2430() & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

void func_001B2430(Obj_1B2430 *arg0, s32 arg1)
{
    Mat_1B2430 m;
    s32 active = 1;

    if (arg0->x4C == 0) {
        u32 i;

        for (i = 0; i < arg0->count; i++) {
            if (arg0->parts[i].time != 0.0f)
                break;
        }
        if (i == arg0->count) {
            active = 0;
            func_00274298(func_0023F970(arg1)->xE0, D_00316CE0);
            func_00274660(D_0031BF64, D_00316CE0, 8);
        }
    }
    if (active) {
        func_00275280(D_00316CE8->model, &m);
        arg0->fx->gfx->pos[0] = m.m[3][0];
        arg0->fx->gfx->pos[1] = m.m[3][1] + 10.0f;
        arg0->fx->gfx->pos[2] = m.m[3][2];
        switch (D_0031BF14) {
        case 1:
            arg0->fx->gfx->col[0] = frand_1B2430() * 0.1f + 0.2f;
            arg0->fx->gfx->col[1] = 1.0f;
            arg0->fx->gfx->col[2] = frand_1B2430() * 0.1f + 0.3f;
            arg0->fx->gfx->col[3] = frand_1B2430() * 0.1f + 0.1f;
            break;
        case 2:
        case 10:
            arg0->fx->gfx->col[0] = 1.0f;
            arg0->fx->gfx->col[1] = frand_1B2430() * 0.1f + 0.8f;
            arg0->fx->gfx->col[2] = frand_1B2430() * 0.1f + 0.5f;
            arg0->fx->gfx->col[3] = frand_1B2430() * 0.2f + 0.1f;
            break;
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        default:
            arg0->fx->gfx->col[0] = frand_1B2430() * 0.2f + 0.5f;
            arg0->fx->gfx->col[1] = frand_1B2430() * 0.2f + 0.5f;
            arg0->fx->gfx->col[2] = frand_1B2430() * 0.2f + 0.5f;
            arg0->fx->gfx->col[3] = frand_1B2430() * 0.2f + 0.1f;
            break;
        }
    }
}
