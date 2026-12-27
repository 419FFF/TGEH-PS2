#include "common.h"

extern char D_002F1C70[];
extern s32 D_0031BF20[];
extern char *D_00328C14[];
extern u8 D_003326C0[];
extern f32 D_0031BDAC[];
extern u8 D_00333E50[];
void func_001C8008(char *);
void func_001CFF60(s32, s32, s32, f32);
void func_00275280(void *, void *);
void func_0028DDA0(void *, f32);
void func_00274ED8(void *, void *, s32);
void func_00213000(void *, void *);
void func_001D2960(f32);
void func_0024DC68(s32, f32);
void func_0024D288(s32, s32, s32);

void func_001F3418(void) {
    func_001C8008(D_002F1C70);
    if (D_0031BF20[0] != 2) {
        func_001CFF60(0x33, 1, 2, 1.0f - (f32)*(s32 *)(*(char **)(D_00328C14[0] + 0x110) + 0xFC) / 6.0f);
    }
}

typedef struct { f32 m[4][4]; } Mtx_21E498 __attribute__((aligned(16)));

void func_0021E498(void) {
    u8 *state = D_003326C0;
    u8 *obj = state + 0x1180;
    Mtx_21E498 mtx;

    if (((s8 *)state)[0x155C] == 5) {
        func_00275280(*(void **)(obj + 4), &mtx);
        func_0028DDA0(&mtx, 0.05f);
        func_00274ED8(*(void **)(obj + 4), &mtx, 0);
        func_00213000(*(void **)(obj + 4), state + 0x1190);
        if (D_0031BDAC[0] - *(f32 *)(state + 4) >= 0.5f) {
            *(s32 *)state = 1;
        }
    }
}

s32 func_0021E560(void) {
    u8 *state = D_003326C0;
    s32 done = 0;
    f32 t = (D_0031BDAC[0] - *(f32 *)(state + 0xC)) / *(f32 *)(state + 8) * 100.0f;

    if (t > 100.0f) {
        t = 100.0f;
        done = 1;
    }
    func_001D2960(t);
    return done;
}

void func_002214E8(s32 a, f32 x, f32 y) {
    u8 *s = D_00333E50;

    *(s32 *)(s + 0x48) = a;
    *(f32 *)(s + 0x50) = x;
    *(f32 *)(s + 0x7C) = -y;
    func_0024DC68(*(s32 *)(s + 0xA4), 1.0f);
    func_0024D288(*(s32 *)(s + 0xA4), *(s32 *)(s + 0xAC), 1);
    *(s32 *)(s + 0x4C) = 5;
}
