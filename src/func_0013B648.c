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

void *func_0026DD50(s32, s32, s32);
void func_0014DA68(void *, void *);
void func_00153EC8(void *, void *);
s32 func_002C7DC8(s32, char *);
extern char D_002E8E98[];
void func_00154070(char *arg0) {
    char *p = func_0026DD50(0x264, 1, 1);
    *(char **)(arg0 + 0x110) = p;
    *(s32 *)p = 0;
    func_0014DA68(arg0, p);
    *(s32 *)(p + 0x184) = func_002C7DC8(**(s32 **)(arg0 + 0x1C), D_002E8E98) == 0;
    if (*(f32 *)(p + 0x78) == 10.0f && *(f32 *)(p + 0x7C) == 10.0f) {
        *(f32 *)(p + 0x78) = 4.0f;
        *(f32 *)(p + 0x7C) = 2.0f;
    }
    func_00153EC8(arg0, p);
}

void func_001CE058(s32 a, s32 b, s32 c, s32 d, f32 e, f32 f);
s32 func_001CE448(s32);
void func_002756A8(s32, s32);
void func_0013B690(void *a0, void *arg1) {
    s32 *p;
    switch (*(s32 *)((s8 *)arg1 + 0x340)) {
    case 0:
        if (func_001CE448(*(s32 *)((s8 *)arg1 + 0x288)) == 0) {
            func_002756A8(*(s32 *)((s8 *)arg1 + 0x23C), 1);
            p = *(s32 **)((s8 *)arg1 + 0x32C);
            func_001CE058(*(s32 *)((s8 *)arg1 + 0x288), 1, p[0], p[1], *(f32 *)(p + 2), 0.0f);
            *(s32 *)((s8 *)arg1 + 0x340) = 1;
        }
        break;
    case 1:
        if (func_001CE448(*(s32 *)((s8 *)arg1 + 0x288)) == 0) {
            *(s32 *)((s8 *)arg1 + 0x1D0) = 1;
            *(s32 *)arg1 = 2;
        }
        break;
    }
}

void func_0013B648(void *a0, void *arg1) {
    s32 *p = *(s32 **)((s8 *)arg1 + 0x328);
    func_001CE058(*(s32 *)((s8 *)arg1 + 0x288), 1, p[0], p[1], *(f32 *)(p + 2), 0.0f);
    *(s32 *)((s8 *)arg1 + 0x340) = 0;
}
