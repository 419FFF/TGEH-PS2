#include "common.h"

typedef struct { void *unk0; f32 unk4; f32 unk8; f32 unkC; u16 unk10; u8 unk12; u8 unk13; char pad[0x20]; f32 unk34; } S_27A948;
extern void *func_0026DD50(s32, s32, s32);
extern void func_0027B720(void *);
extern void func_0027B080(void *, s32);
extern void func_0026CE30(void *);

void func_0027AE68(char *p) {
    u32 i;
    func_0027B720(p);
    for (i = 0; i < 1; i++) {
        func_0027B080(p, i);
    }
    func_0026CE30(p + 0xE0);
}

static inline void init_27A948(S_27A948 *p, void *a, f32 b, f32 c, s32 d) {
    p->unk0 = a;
    p->unk4 = b;
    p->unk8 = c;
    p->unk10 = d;
    p->unkC = 1.0f;
    p->unk13 = 4;
    p->unk34 = -1.0f;
}

void func_0027A948(void *a, s32 d, f32 b, f32 c) {
    init_27A948(func_0026DD50(0x38, 1, 1), a, b, c, d);
}
