#include "common.h"

extern u8 *D_00326B48;
extern s32 D_00326DB4;
extern char *D_002DAC38[];
extern char D_002ED780[], D_002ED788[], D_002ED790[], D_002ED798[], D_002ED7A0[];
void func_00176858(s32);
void func_002693B0(void *);
void func_00269400(f32, f32);
void func_00269420(f32, f32, f32, f32);
void func_00269448(s32, s32, s32, s32);
void func_00269470(s32, s32);
void func_002695A8(f32);
void func_002695B8(f32);
void func_002695D0(f32, f32);
void func_0026AB40(const char *, ...);
f32 func_0026AC50(const char *, ...);
void func_00283618(void);

void func_001D4428(void)
{
    s32 i;

    func_002693B0(D_00326B48);
    func_00269448(1, 1, 1, 0);
    func_00269470(4, 5);
    func_002695A8(256.0f / *(u16 *)(D_00326B48 + 0x258A) * 1.5f);
    func_002695B8(256.0f / *(u16 *)(D_00326B48 + 0x258A) * 1.5f);
    func_002695D0(2.5f, 2.5f);
    func_00269420(1.0f, 1.0f, 1.0f, 1.0f);
    func_00269400(320.0f, 100.0f);
    func_00176858(0);
    switch (D_00326DB4) {
    case 0:
        func_0026AB40(D_002ED780);
        break;
    case 1:
        func_0026AB40(D_002ED788);
        break;
    case 2:
        func_0026AB40(D_002ED790);
        break;
    case 3:
        func_0026AB40(D_002ED798);
        break;
    case 4:
        func_0026AB40(D_002ED7A0);
        break;
    }
    func_002695A8(256.0f / *(u16 *)(D_00326B48 + 0x258A));
    func_002695B8(256.0f / *(u16 *)(D_00326B48 + 0x258A));
    for (i = 0; i < 5; i++) {
        func_00269400(320.0f, i * func_0026AC50(D_002DAC38[i]) + 200.0f);
        if (i == D_00326DB4)
            func_00176858(1);
        else
            func_00176858(0);
        func_0026AB40(D_002DAC38[i]);
    }
    func_00283618();
    func_00176858(0);
}
