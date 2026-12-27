#include "common.h"

typedef struct { f32 m[4][4]; } Mtx_18D0C8 __attribute__((aligned(16)));
typedef struct { f32 r, g, b, a; } Col_18D0C8 __attribute__((aligned(16)));
typedef struct { u32 z[22]; } Light_18D0C8;
typedef struct { u8 pad[0x2C]; void *unk2C; u8 pad30[0x10]; f32 unk40; f32 unk44; f32 unk48; } Player_18D0C8;
#define PL ((Player_18D0C8 *)D_0031BEB4.unk0)
extern s32 D_002DA314;
extern s32 D_002DA318;
extern f32 D_002DA31C;
extern f32 D_002DA320;
extern f32 D_002DA324;
extern f32 D_0030D900;
extern f32 D_0030D904;
extern f32 D_0030D908;
extern f32 D_00343700;
void func_00275280(void *, Mtx_18D0C8 *);
void func_002AAA48(Light_18D0C8 *);
void func_002839D8(Mtx_18D0C8 *);
void func_0028AE48(void);
void func_00297F38(s32, s32);
void func_0018CA70(Col_18D0C8 *, s32, f32, f32);
void func_00298840(void);

void func_0018D0C8(void) {
    Mtx_18D0C8 m;
    Col_18D0C8 c;
    Light_18D0C8 l;

    if (D_002DA314 != 0) {
        if (D_0030D908 < 0.0f) {
            D_0030D908 = D_00343700;
            return;
        }
        D_0030D900 = D_0030D900 + 0.05f;
        if (D_0030D900 > 2.5f) D_0030D900 = 2.5f;
        if (D_002DA318 == 0 && D_0030D900 > 1.0f) {
            D_002DA318 = 1;
            D_0030D904 = 0.0f;
        }
        func_00275280(PL->unk2C, &m);
        m.m[3][0] += PL->unk40;
        m.m[3][1] += PL->unk44 + D_002DA31C;
        m.m[3][2] += PL->unk48;
        m.m[3][0] += m.m[2][0] * D_002DA324;
        m.m[3][1] += m.m[2][1] * D_002DA324;
        m.m[3][2] += m.m[2][2] * D_002DA324;
        l.z[0] = 0; l.z[1] = 0; l.z[2] = 0; l.z[6] = 0; l.z[10] = 4; l.z[11] = 5; l.z[12] = 0; l.z[18] = 0; l.z[17] = 1; l.z[19] = 1;
        func_002AAA48(&l);
        func_002839D8(&m);
        func_0028AE48();
        c.r = 1.0f; c.g = 1.0f; c.b = 1.0f; c.a = 1.0f;
        func_00297F38(3, 3);
        func_0018CA70(&c, 0, D_002DA320 * 80.0f, 0.0f);
        func_00298840();
        c.r = 1.0f; c.g = 0.0f; c.b = 0.0f; c.a = 1.0f;
        func_00297F38(3, 3);
        func_0018CA70(&c, 1, D_002DA320 * 50.0f * D_0030D900, 4.0f);
        func_00298840();
        func_00297F38(3, 3);
        func_0018CA70(&c, 1, D_002DA320 * 50.0f * D_0030D900, -4.0f);
        func_00298840();
        if (D_002DA318 != 0) {
            D_0030D904 = D_0030D904 + 0.05f;
            if (D_0030D904 > 2.5f) D_0030D904 = 2.5f;
            c.r = 1.0f; c.g = 1.0f; c.b = 0.0f; c.a = 1.0f;
            func_00297F38(3, 3);
            func_0018CA70(&c, 1, D_002DA320 * 50.0f * D_0030D904, 8.0f);
            func_00298840();
            func_00297F38(3, 3);
            func_0018CA70(&c, 1, D_002DA320 * 50.0f * D_0030D904, -8.0f);
            func_00298840();
        }
    }
}
