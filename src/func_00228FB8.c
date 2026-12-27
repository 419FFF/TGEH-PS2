#include "common.h"

void *func_001C8738(char *);
void func_001E8778(void);
void func_001D2960(f32);
s32 func_0013E560(void);
void func_00227208(void);
extern char D_002F5230[];
extern volatile f32 D_003364DC[];
extern f32 D_002DAB30[];
void func_00228F00(void) {
    char *p = func_001C8738(D_002F5230);
    if (*(s32 *)(*(char **)(p + 0x110) + 0x40) == 1) D_003364DC[0] += D_002DAB30[0];
    if (D_003364DC[0] >= 150.0f) {
        D_003364DC[0] = 150.0f;
        func_001E8778();
    }
    func_001D2960(D_003364DC[0] / 150.0f * 100.0f);
    if (func_0013E560()) func_001E8778();
    func_00227208();
}

extern s32 D_0031BF20[];
extern s32 D_002DC078[];
extern s32 D_003364CC[];
extern s32 D_003364D0[];
extern s32 D_003364D4[];
extern s32 D_003364D8[];
void func_001CFF78(s32, s32, s32, s32);
void func_00228FB8(void) {
    s32 f;
    if (D_0031BF20[0] != 2) {
        f = 0;
        if ((D_003364CC[0] == 0 && D_002DC078[0] < 3) || D_003364D8[0] < 0x32) f = 1;
        if (f) {
            func_001CFF78(0x32, 1, D_003364D0[0], D_003364D4[0]);
        } else {
            func_001CFF78(0x32, 0, 0, 0);
        }
    }
}

typedef int Q292 __attribute__((mode(TI)));
typedef struct { Q292 q[4]; } M292;
extern char D_00337AE0[];
void func_00274ED8(s32, void *, s32);
void func_001A0500(f32);
void func_002292F8(void) {
    char *base = D_00337AE0 - 0x630;
    M292 m = *(M292 *)D_00337AE0;
    *(f32 *)((char *)&m + 0x34) += *(f32 *)(base + 0x620);
    func_00274ED8(*(s32 *)(*(char **)(base + 0x624) + 0x2C), &m, 0);
    func_001A0500(*(f32 *)(base + 0x620));
}
