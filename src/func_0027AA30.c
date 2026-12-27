#include "common.h"

typedef struct { char pad[0x12]; s8 unk12; u8 unk13; } S_27AA30;
typedef struct { char pad[0x54]; void *unk54; } S_27A9D0;
typedef struct { s32 unk0; f32 unk4; f32 unk8; f32 unkC; s16 unk10; u8 unk12; u8 unk13; char pad[0x20]; f32 unk34; } S_27A948;
extern u32 D_00342E18[];
extern S_27A9D0 *D_00342E20[];
extern void func_0026E310(void *);
extern S_27A948 *func_0026DD50(s32, s32, s32);
extern void func_0027B720(void);
extern void func_0027B080(void *, s32);
extern void func_0026CE30(void *);

void func_0027AA30(S_27AA30 *p, s32 flag) {
    if (flag) {
        p->unk13 |= 8;
    } else {
        p->unk13 &= ~8;
    }
    p->unk12 = 1;
}

void func_0027A9D0(void *p) {
    u32 i;
    u32 n = D_00342E18[0];
    for (i = 0; i < n; i++) {
        if (D_00342E20[i]->unk54 == p) D_00342E20[i]->unk54 = 0;
    }
    func_0026E310(p);
}

void func_0027A948(s32 a, s32 d, f32 b, f32 c) {
    S_27A948 *p = func_0026DD50(0x38, 1, 1);
    p->unk0 = a;
    p->unk4 = b;
    p->unk8 = c;
    p->unkC = 1.0f;
    p->unk10 = d;
    p->unk13 = 4;
    p->unk34 = -1.0f;
}

void func_0027AE68(char *p) {
    u32 i;
    func_0027B720();
    for (i = 0; i < 1; i++) {
        func_0027B080(p, i);
    }
    func_0026CE30(p + 0xE0);
}
