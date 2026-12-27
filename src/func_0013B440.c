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
    if (*(s32 *)(*(char **)(p + 0x110) + 0x40) == 1) D_003364DC[0] = D_003364DC[0] + D_002DAB30[0];
    if (D_003364DC[0] >= 150.0f) {
        D_003364DC[0] = 150.0f;
        func_001E8778();
    }
    func_001D2960(D_003364DC[0] / 150.0f * 100.0f);
    if (func_0013E560()) func_001E8778();
    func_00227208();
}

void func_001CE058(s32 a, s32 b, s32 c, s32 d, f32 e, f32 f);
void func_0013B440(void *a0, void *arg1) {
    s32 *p = *(s32 **)((s8 *)arg1 + 0x31C);
    func_001CE058(*(s32 *)((s8 *)arg1 + 0x26C), 1, p[0], p[1], *(f32 *)(p + 2), 0.0f);
    *(s32 *)((s8 *)arg1 + 0x344) = 0;
}

void func_0013B130(void *a0, void *arg1) {
    s32 *p = *(s32 **)((s8 *)arg1 + 0x310);
    func_001CE058(*(s32 *)((s8 *)arg1 + 0x268), 1, p[0], p[1], *(f32 *)(p + 2), 0.0f);
    *(s32 *)((s8 *)arg1 + 0x340) = 0;
}

typedef struct {
    s32 unk0;
    char pad4[0xC];
    f32 unk10;
    char pad14[0x134];
    void (*unk148)(void);
    void *unk14C;
    char pad150[0x10];
} Params139160;
void func_002C5700(void *, s32, s32);
void func_00123F20(void);
extern char D_00300B08[];
void func_00173830(void *, void *, Params139160 *);
s32 func_001CE448(s32);
void func_00139160(void *arg0, char *arg1) {
    Params139160 s;
    func_002C5700(&s, 0, sizeof(s));
    s.unk0 = 0x11;
    s.unk10 = 30.0f;
    s.unk14C = D_00300B08;
    s.unk148 = func_00123F20;
    func_00173830(arg0, arg1 + 0x10, &s);
    if (func_001CE448(*(s32 *)(arg1 + 0x2D8)) == 0) {
        *(s32 *)arg1 = 2;
    }
}
