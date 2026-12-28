#include "common.h"

typedef struct { f32 value; u8 pad4[0xC]; s16 pressed; u8 pad12[6]; } Input164330;
typedef struct { u8 pad0[0x10]; Input164330 *inputs; } Pads164330;
typedef struct Model164330 { s32 unk0; u8 pad4[0x28]; struct Model164330 *next; } Model164330;
typedef struct { u8 pad0[0x2C]; Model164330 *model; } Scene164330;
typedef struct { f32 x, y, z; } Vec164330;

extern Pads164330 *D_0031BEC4;
extern s32 D_003279B8, D_003279BC, D_003279C8, D_003279CC, D_00327A5C;
extern Scene164330 *D_00327A88;
extern f32 D_002D9D58, D_002D9D5C, D_002D9D60, D_002D9D64, D_002D9D68;
extern Vec164330 D_002E9E68;
extern void func_00163070(void);
extern void func_00163248(void);
extern void func_00275280(void *, void *);
extern void func_0028C990(void *);
extern void func_0028DF00(void *, f32, f32, f32);
extern void func_0028D5A8(void *, void *);
extern void func_0028EED0(void *, void *, void *, f32);
extern void func_00274ED8(void *, void *, s32);
extern void func_0028C960(void *);
extern void func_00274298(void *, s32);
extern void func_00274660(s32, void *, s32);
extern void func_002751D8(void *);
extern void func_0023F9F0(void *);

void func_00164330(void) {
    f32 m[4][4];
    Vec164330 axis;
    f32 yaw, pitch, strafe, walk;
    f32 y, p, s, w;

    func_00163070();
    func_00163248();
    yaw = -D_0031BEC4->inputs[D_003279CC].value;
    pitch = D_0031BEC4->inputs[D_003279C8].value;
    y = (yaw > -0.15f && yaw < 0.15f) ? 0.0f : yaw;
    p = pitch;
    if (p > -0.15f && p < 0.15f) p = 0.0f;
    yaw = y * 0.05f;
    pitch = p * 0.05f;
    strafe = D_0031BEC4->inputs[D_003279B8].value;
    walk = D_0031BEC4->inputs[D_003279BC].value;
    s = (strafe > -0.15f && strafe < 0.15f) ? 0.0f : strafe;
    w = (walk > -0.15f && walk < 0.15f) ? 0.0f : walk;
    strafe = s * 25.0f;
    walk = w * 25.0f;
    func_00275280(D_00327A88, m);
    D_002D9D58 += yaw;
    D_002D9D5C += pitch;
    D_002D9D60 = D_002D9D60 + strafe * m[0][0] + walk * m[2][0];
    D_002D9D64 = D_002D9D64 + strafe * m[0][1] + walk * m[2][1];
    D_002D9D68 = D_002D9D68 + strafe * m[0][2] + walk * m[2][2];
    func_0028C990(m);
    func_0028DF00(m, 0.0f, D_002D9D5C, 0.0f);
    axis = D_002E9E68;
    func_0028D5A8(&axis, m);
    func_0028EED0(m[0], m[0], &axis, D_002D9D58);
    func_0028EED0(m[1], m[1], &axis, D_002D9D58);
    func_0028EED0(m[2], m[2], &axis, D_002D9D58);
    m[3][0] = D_002D9D60;
    m[3][1] = D_002D9D64;
    m[3][2] = D_002D9D68;
    func_00274ED8(D_00327A88, m, 1);
    if (D_0031BEC4->inputs[D_00327A5C].pressed != 0) {
        func_0028C960(m);
        if (((Scene164330 *)D_0031BEB4.unk0)->model->next != 0) {
            func_00274298(((Scene164330 *)D_0031BEB4.unk0)->model, ((Scene164330 *)D_0031BEB4.unk0)->model->next->unk0);
        }
        func_00274660(D_00327A88->model->unk0, ((Scene164330 *)D_0031BEB4.unk0)->model, 8);
        func_00274ED8(((Scene164330 *)D_0031BEB4.unk0)->model, m, 1);
        func_002751D8(((Scene164330 *)D_0031BEB4.unk0)->model);
        func_0023F9F0((void *)D_0031BEB4.unk0);
    }
}
