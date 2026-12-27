#include "common.h"

typedef struct { f32 x, y, z; } LidVec_1EB7F0;
typedef struct { u8 pad0[4]; void *model; u8 pad8[0x88]; f32 angle; f32 tilt; f32 tiltSpeed; f32 speed; s32 state; } Lid_1EB7F0;
typedef struct { f32 m[4][4]; } Mtx_1EB7F0 __attribute__((aligned(16)));
extern void *D_00327E68;
extern s32 D_00327E7C;
extern f32 D_00327E80;
extern f32 D_00327E98[];
extern f32 D_00327EA8;
extern f32 D_002DAB30;
extern u8 D_003018F0[];
void func_002756A8(void *, s32);
void func_0015EC50(s32);
void func_0028C990(Mtx_1EB7F0 *);
void func_00101418(Mtx_1EB7F0 *, void *, LidVec_1EB7F0 *);
void func_0024D2C0(void *, s32);
void func_001E7F90(s32);
void func_001E7FB0(s32);
s32 func_001EBD30(void);
void func_001EBB40(void);
void func_00275280(void *, Mtx_1EB7F0 *);
void func_0028DF00(Mtx_1EB7F0 *, f32, f32, f32);
void func_00274ED8(void *, Mtx_1EB7F0 *, s32);
void func_001E9270(void);

static inline f32 abs_1EB7F0(f32 x) {
    return x >= 0.0f ? x : -x;
}

void func_001EB7F0(void) {
    Mtx_1EB7F0 turn;
    Mtx_1EB7F0 mat;
    Lid_1EB7F0 *lid = (Lid_1EB7F0 *)(D_00327E20[0] + 0x18A0);

    switch (lid->state) {
    case 0: {
        func_002756A8(lid->model, 1);
        lid->tilt = 0.0f;
        lid->tiltSpeed = 0.05235988f;
        lid->speed = 0.0f;
        lid->state = 1;
        func_0015EC50(0xE);
        func_0028C990(&mat);
        mat.m[3][0] = D_00327E98[0];
        mat.m[3][1] = D_00327E98[1];
        mat.m[3][2] = D_00327E98[2];
        {
            LidVec_1EB7F0 view = { 1000.0f, 1.0471976f, -1.5707964f };
            func_00101418(&mat, D_003018F0, &view);
        }
        func_0024D2C0(D_00327E68, 0);
        D_00327EA8 = 0.0f;
        if (D_00327E7C == 1) {
            func_001E7F90(1);
            func_001E7FB0(1);
            D_00327E7C = 2;
            D_00327E80 = -5.0f;
        }
        if (D_00327E7C == 4) {
            func_001E7F90(1);
            func_001E7FB0(1);
            D_00327E7C = 5;
            D_00327E80 = -5.0f;
        }
        break;
    }
    case 1:
        if (D_00327EA8 > 0.5f) {
            if (func_001EBD30()) {
                lid->state = 2;
                lid->speed = -0.03490659f;
                func_001EBB40();
            }
        } else {
            D_00327EA8 += D_002DAB30;
        }
        break;
    case 2:
        lid->angle += lid->speed;
        if (lid->speed < 0.0f)
            lid->speed = -lid->speed;
        else
            lid->speed *= -0.8f;
        func_00275280(lid->model, &turn);
        func_0028DF00(&turn, 0.0f, 0.0f, lid->angle);
        func_00274ED8(lid->model, &turn, 0);
        if (abs_1EB7F0(lid->speed) < 0.01f)
            lid->state = 3;
        break;
    case 3:
        lid->angle = 0.0f;
        lid->tilt = -1.5707964f;
        lid->speed = 0.0f;
        lid->tiltSpeed = -0.05235988f;
        lid->state = 4;
        break;
    case 4:
        if (func_001EBD30()) {
            D_00327EA8 = 0.0f;
            lid->state = 5;
            func_002756A8(lid->model, 0);
        }
        break;
    case 5:
        if (D_00327EA8 > 1.0f) {
            D_00327E80 = 0.0f;
            D_00327EA8 = -1.0f;
            func_001E9270();
        } else if (D_00327EA8 > -0.5f) {
            D_00327EA8 += D_002DAB30;
        }
        break;
    }
}
