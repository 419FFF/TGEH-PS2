#include "common.h"

extern char D_0032F8E0[];
extern s32 D_0032F980[];
extern char *D_00332534;
void func_00212D18(void *, s32, s32);
f32 func_001CE968(s32);
void func_00212E00(void *, s32);
void func_0028DF00(void *, f32, f32, f32);
void func_0028DE50(void *, f32);

void func_00212A60(s32 arg0, s32 arg1) {
    char *p = D_0032F8E0;
    f32 t;
    u32 n;

    func_00212D18(p, arg0, 1);
    p -= 0xB0;
    t = func_001CE968(*(s32 *)(p + 0xB4) + 0x64);
    n = *(u32 *)(*(char **)(p + 0x140) + 4);
    if ((f32)n <= t) {
        D_0032F980[0] = arg1;
    }
}

s32 func_0021B120(char *p) {
    f32 f = (*(f32 *)(p + 0x130) - *(f32 *)(p + 0x12C)) * 1.5f;

    if ((f >= 0.0f ? f : -f) > 0.005f) {
        f += *(f32 *)(p + 0x12C);
        *(f32 *)(p + 0x12C) = f;
        func_0028DF00(p + 0xA0, 0.0f, 0.0f, f);
        func_00212E00(p + 0xA0, *(s32 *)(p + 0x94));
        return 0;
    }
    return 1;
}

f32 func_0021B1C8(f32 a, f32 b) {
    if (a < b) {
        f32 d = b - a;
        if (d < 3.14159265f) {
            return d;
        }
        return d - 6.2831853f;
    }
    if (a - b < 3.14159265f) {
        return b - a;
    }
    return (b - a) + 6.2831853f;
}

void func_0021B410(void) {
    char *state = D_00332534;
    char *first = state + 0xC0;
    f32 *settings = (f32 *)(state + 0x920);
    char *entry = state + 0x150;
    s32 i;

    func_0028DE50(first, settings[2]);
    func_00212E00(first, *(s32 *)(state + 0xB4));
    for (i = 0; i < 5; i++) {
        func_0028DE50(entry, settings[3]);
        func_00212E00(entry, *(s32 *)(entry - 0xC));
        entry += 0x90;
    }
}
