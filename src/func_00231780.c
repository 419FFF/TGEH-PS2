#include "common.h"

typedef struct { s32 unk0; s32 unk4; s32 unk8; f32 unkC; s32 pad10; s32 pad14; f32 unk18; } S_3386D8;
extern S_3386D8 D_003386D8;
extern void (*D_002DCE94[])();
extern s32 D_00327A8C[];
extern s32 D_00338F28[];
extern f32 D_003436FC[];
void func_00231638();
void func_002693D0(f32, f32, f32, f32);
void func_002693B0(s32);
void func_00269448(s32, s32, s32, s32);
void func_00269470(s32, s32);
void func_002695A8(f32);
void func_002695B8(f32);
void func_002695D0(f32, f32);
void func_00269400(f32, f32);
void func_0024F8D0(s32);
void func_0026AB40(s32);
void func_002505C0();
void func_00283618();

void func_00231780(void) {
    if (D_003386D8.unk8 != 0) {
        func_002693D0(0.0f, 0.0f, 5000.0f, 480.0f);
        D_002DCE94[0] = func_00231638;
        func_002693B0(D_00327A8C[0]);
        func_00269448(0, 1, 1, 0);
        func_00269470(4, 5);
        func_002695A8(0.8f);
        func_002695B8(0.8f);
        func_002695D0(1.8f, 1.8f);
        func_00269400(D_003386D8.unkC * D_003436FC[0] + D_003386D8.unk18 * (1.0f - D_003436FC[0]), 395.0f);
        D_00338F28[0] = 0;
        func_0024F8D0(D_003386D8.unk0);
        D_003386D8.unk4 = D_003386D8.unk0;
        func_0026AB40(D_003386D8.unk8);
        D_002DCE94[0] = 0;
        if (D_00338F28[0] != 0) {
            func_002505C0();
        }
        func_00283618();
        func_002693D0(0.0f, 0.0f, 640.0f, 480.0f);
    }
}
