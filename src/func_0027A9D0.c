#include "common.h"

typedef struct { char pad[0x54]; s32 unk54; } S_27A9D0;
typedef struct { void *unk0; f32 unk4; f32 unk8; f32 unkC; u16 unk10; u8 unk12; u8 unk13; char pad[0x20]; f32 unk34; } S_27A948;
extern const u32 D_00342E18[];
extern S_27A9D0 *D_00342E20[];
extern void func_0026E310(s32);
extern void *func_0026DD50(s32, s32, s32);
extern void func_0027B720(void);
extern void func_0027B080(void *, s32);
extern void func_0026CE30(void *);

void func_0027A9D0(s32 p) {
    u32 i;
    for (i = 0; i < D_00342E18[0]; i++) {
        if (D_00342E20[i]->unk54 == p) D_00342E20[i]->unk54 = 0;
    }
    func_0026E310(p);
}

void func_0027A948(void *a, s32 d, f32 b, f32 c) {
    S_27A948 *p = func_0026DD50(0x38, 1, 1);
    p->unk0 = a;
    p->unk4 = b;
    p->unk8 = c;
    p->unk10 = d;
    p->unkC = 1.0f;
    p->unk13 = 4;
    p->unk34 = -1.0f;
}

void func_0027AE68(char *p) {
    u32 i;
    i = 0;
    func_0027B720();
    do {
        func_0027B080(p, i);
    } while (++i < 1);
    func_0026CE30(p + 0xE0);
}
