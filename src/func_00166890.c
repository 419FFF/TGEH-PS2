#include "common.h"

typedef struct { s32 **camera; u8 pad[0x1F4]; } View;
typedef struct { u8 pad[0x34]; s32 unk34; } Cam;
extern s32 D_002D9E0C[];
extern s32 D_002D9E10[];
extern View D_00302188[];
extern s32 D_00309F88[];
extern s32 D_00309F98[];
extern s32 D_00327A88[];
void func_0015F4A8(void *, void *, void *);
void func_00167198(void *, void *, void *);
void func_00167BD0(s32);
void func_0016AAB0(s32);
void func_00274ED8(s32, void *, s32);

void func_00166890(void) {
    f32 matrix[16];
    Cam *cam;

    if (D_002D9E10[0] != -1) {
        D_002D9E0C[0] = D_002D9E10[0];
        D_002D9E10[0] = -1;
    }
    cam = (Cam *)D_00302188[D_002D9E0C[0]].camera;
    if (cam->unk34 == 0) {
        func_00167198(cam, D_00309F88, D_00309F98);
    }
    func_0015F4A8(matrix, D_00309F98, D_00309F88);
    func_00274ED8(D_00327A88[0], matrix, 1);
    func_0016AAB0(**(s32 **)D_00302188[D_002D9E0C[0]].camera);
    func_00167BD0(**(s32 **)D_00302188[D_002D9E0C[0]].camera);
}
