#include "common.h"

typedef struct { f32 v; u8 pad[0x14]; } Axis125;
typedef struct { s32 unk0; s32 mode; u8 pad8[8]; Axis125 *axes; } Pad125;
typedef struct { f32 m[4][4]; } Mtx125;
typedef struct { s32 unk0; s32 unk4; f32 speed; } Move125;
typedef struct {
    u8 pad0[0x10];
    Mtx125 mtx;
    u8 pad50[0xB0 - 0x50];
    f32 velX;
    f32 velY;
    f32 velZ;
    u8 padBC[0x170 - 0xBC];
    Move125 move;
    u8 pad17C[0x1C4 - 0x17C];
    s32 unk1C4;
    u8 pad1C8[0x1E8 - 0x1C8];
    unsigned long unk1E8;
} State125;

extern Pad125 *D_0031BEC4;
extern s32 D_003279B8, D_003279BC, D_00327A88;
extern char D_002E62F0[], D_002E6508[], D_002E6520[], D_002E6530[];
extern s32 func_00125178(s32, State125 *, s32, f32);
extern f32 *func_001C8248(s32, char *, s32);
extern s32 func_001E8CB0(s32);
extern void func_00275280(s32, Mtx125 *);
extern f32 func_0028AFE8(f32);
extern f32 func_0028B230(f32);
extern f32 func_0028B798(f32, f32);
extern f32 func_0028BEE8(f32 *);
extern void func_0028C0A0(f32 *);
extern void func_0028C990(Mtx125 *);
extern void func_0028D5A8(f32 *, Mtx125 *);
extern void func_0028D628(f32 *, f32 *, Mtx125 *);
extern void func_0028DDA0(Mtx125 *, f32);
extern void func_0028DF00(Mtx125 *, f32, f32, f32);
extern f32 sqrtf(f32);
extern f32 fabsf(f32);

static inline f32 abs125(f32 f) {
    return f >= 0.0f ? f : -f;
}

static inline void copy3_125(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void copy125(Mtx125 *dst, Mtx125 *src) {
    dst->m[0][0] = src->m[0][0];
    dst->m[0][1] = src->m[0][1];
    dst->m[0][2] = src->m[0][2];
    dst->m[0][3] = src->m[0][3];
    dst->m[1][0] = src->m[1][0];
    dst->m[1][1] = src->m[1][1];
    dst->m[1][2] = src->m[1][2];
    dst->m[1][3] = src->m[1][3];
    dst->m[2][0] = src->m[2][0];
    dst->m[2][1] = src->m[2][1];
    dst->m[2][2] = src->m[2][2];
    dst->m[2][3] = src->m[2][3];
    dst->m[3][0] = src->m[3][0];
    dst->m[3][1] = src->m[3][1];
    dst->m[3][2] = src->m[3][2];
    dst->m[3][3] = src->m[3][3];
}

s32 func_00125308(s32 entity, State125 *state) {
    f32 velocity[3];
    Mtx125 cam;
    f32 stick[2];
    f32 dir[3];
    f32 camDir[3];
    Mtx125 yaw;
    Move125 *move = &state->move;
    f32 angle;
    f32 amount;
    f32 sign;
    s32 mode;

    if (func_001E8CB0(4)) {
        return 0;
    }
    if (D_0031BEC4->mode == 3) {
        angle = abs125(D_0031BEC4->axes[D_003279BC].v);
    } else {
        stick[0] = D_0031BEC4->axes[D_003279B8].v;
        stick[1] = D_0031BEC4->axes[D_003279BC].v;
        if (func_001E8CB0(5)) {
            if (fabsf(stick[0] * 2.0f) < fabsf(stick[1])) {
                stick[0] = 0.0f;
                stick[1] = 0.0f;
            } else {
                f32 length = sqrtf(stick[0] * stick[0] + stick[1] * stick[1]);

                if (stick[0] < 0.0f) {
                    length = -length;
                    stick[0] = length * func_0028B230(0.34906587f);
                    stick[1] = length * func_0028AFE8(0.34906587f);
                } else {
                    stick[0] = length * func_0028B230(0.34906587f);
                    stick[1] = length * func_0028AFE8(0.34906587f);
                }
            }
        }
        func_0028B798(stick[0], stick[1]);
        angle = func_0028BEE8(stick);
    }
    mode = func_00125178(entity, state, move->unk4, angle);
    if (state->unk1C4) {
        state->unk1C4 = 0;
        if (mode != 0) {
            mode = 2;
        }
    }
    switch (mode) {
    case 0:
        func_001C8248(entity, D_002E6508, 0);
    default:
        move->speed = 0.0f;
        break;
    case 1:
        move->speed = *func_001C8248(entity, D_002E6520, 0);
        break;
    case 2:
        move->speed = *func_001C8248(entity, D_002E62F0, 0);
        break;
    case 3:
        move->speed = *func_001C8248(entity, D_002E6530, 0);
        break;
    }
    velocity[0] = 0.0f;
    velocity[1] = 0.0f;
    velocity[2] = move->speed;
    if (D_0031BEC4->mode == 3) {
        if (D_0031BEC4->axes[D_003279BC].v < 0.0f) {
            velocity[2] = -move->speed;
        }
        func_0028DDA0(&state->mtx, D_0031BEC4->axes[D_003279B8].v * 0.1f);
        func_0028D5A8(velocity, &state->mtx);
        state->velX = velocity[0];
        state->velZ = velocity[2];
    } else if (move->speed != 0.0f) {
        func_00275280(D_00327A88, &cam);
        dir[0] = stick[0];
        dir[2] = stick[1];
        dir[1] = 0.0f;
        func_0028D5A8(dir, &cam);
        func_0028D628(camDir, dir, &state->mtx);
        dir[1] = 0.0f;
        camDir[1] = 0.0f;
        func_0028C0A0(dir);
        func_0028C0A0(camDir);
        amount = func_0028B798(camDir[0], camDir[2]);
        sign = 1.0f;
        if (amount < 0.0f) {
            sign = -1.0f;
        }
        amount = abs125(amount);
        switch (mode) {
        case 0:
            if (amount > 0.1f) {
                move->speed = 0.0f;
                amount = 0.1f;
            }
            break;
        case 1:
            if (amount > 0.2f) {
                move->speed = 0.0f;
                amount = 0.2f;
            }
            break;
        case 2:
            if (amount > 0.6f) {
                amount = 0.6f;
                move->speed = 0.0f;
            }
            break;
        case 3:
            if (amount > 0.6f) {
                amount = 0.6f;
                move->speed *= 0.5f;
            }
            break;
        }
        if (state->unk1E8 != 0) {
            amount *= 0.5f;
        }
        amount *= sign;
        func_0028C990(&yaw);
        func_0028DF00(&yaw, 0.0f, amount + func_0028B798(state->mtx.m[2][0], state->mtx.m[2][2]), 0.0f);
        copy3_125(yaw.m[3], state->mtx.m[3]);
        state->velX = dir[0] * move->speed;
        state->velZ = dir[2] * move->speed;
        if (angle != 0.0f) {
            copy125(&state->mtx, &yaw);
        }
    }
    return mode;
}
