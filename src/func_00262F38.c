#include "common.h"

typedef struct { char pad[0x14]; u32 flags; char pad2[0x10]; f32 x; f32 y; } S25E700;
void func_0025E700(S25E700 *p, f32 x, f32 y) {
    p->flags &= ~0x20;
    p->x = x;
    p->y = y;
    if (x != 0.0f || y != 0.0f) {
        p->flags |= 0x20;
    }
}

typedef struct { char pad[0xF4]; f32 a; f32 b; } S25E7B0;
void func_0025E7B0(S25E7B0 *p, f32 x) {
    p->a = x;
    if (x > 0.0f) {
        p->b = 1.0f / x;
    } else {
        p->b = 0.0f;
    }
}

extern void func_002AB6C8(int);
extern void func_002AB740(int);
extern void func_002ABC80(int, float);
extern int D_00339AA4[];
extern int D_0033AA60[];
extern int D_0033AA64[];
void func_00262B60(void) {
    func_002AB6C8(D_0033AA64[0]);
    while (D_00339AA4[0] != 0) {
        func_002AB740(D_0033AA64[0]);
        func_002ABC80(D_0033AA60[0], -1.0f);
        func_002AB6C8(D_0033AA64[0]);
    }
    func_002AB740(D_0033AA64[0]);
}

u32 func_00262F38(char *s) {
    u32 h = 0;
    u32 g;
    while (*s != 0) {
        char c = *s;
        if (c >= 'A' && c <= 'Z') {
            c += 0x20;
        }
        h = (h << 4) + c;
        g = h & 0xF0000000;
        if (g != 0) {
            h = (h ^ (g >> 24)) & 0x0FFFFFFF;
        }
        s++;
    }
    return h;
}
