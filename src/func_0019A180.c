#include "common.h"

/* identical to func_0018EB30 (matched), with its names changed by decompdecomp */
extern void func_0025E7B0(void *, f32);
extern void func_00260138(void *);
extern void *func_0026DD50(s32, s32, s32);
extern void func_00274058(s32);
extern s32 D_0030E658[];

void func_0019A180(char *o) {
    f32 *p;
    func_0025E7B0(o + 0x54, 0.0f);
    func_00260138(o);
    p = func_0026DD50(8, 1, 0);
    *(f32 **)(o + 0x17C) = p;
    p[1] = 0.0f;
}

void func_00192010(char *o) {
    char *q = *(char **)(*(char **)(o + 0x17C) + 0x2C);
    if (*(u16 *)(q + 0x20) & 1) {
        if (*(f32 *)(o + 0x148) != 0.0f) *(f32 *)(o + 0x148) = 0.0f;
    } else if (*(f32 *)(o + 0x148) == 0.0f) {
        *(f32 *)(o + 0x148) = *(f32 *)(*(char **)(o + 0x50) + 0x124);
    }
}

void func_001927D0(char *o, char *q) {
    if (*(u16 *)(q + 0x20) & 1) {
        if (*(f32 *)(o + 0x148) != 0.0f) *(f32 *)(o + 0x148) = 0.0f;
    } else if (*(f32 *)(o + 0x148) == 0.0f) {
        *(f32 *)(o + 0x148) = *(f32 *)(*(char **)(o + 0x50) + 0x124);
    }
}

void func_00193838(void) {
    s32 *p = D_0030E658;
    u32 i = 0;
    do {
        s32 v = *p;
        i++;
        p++;
        if (v != 0) func_00274058(v);
    } while (i < 0x20);
}
