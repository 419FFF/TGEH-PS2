#include "common.h"

/* identical to func_001B6140 (matched), with its names changed by decompdecomp */
typedef struct { s32 a; s32 b; f32 c; } N;
void func_0025E7B0(void *, f32);
void func_00260138(void *);
N *func_0026DD50(s32, s32, s32);

void func_001B78C0(char *o) {
    N *n;
    func_0025E7B0(o + 0x54, 0.0f);
    func_00260138(o);
    n = func_0026DD50(0x1C, 1, 0);
    *(N **)(o + 0x17C) = n;
    n->c = 0.0f;
    n->b = 0;
}

void func_001B6D20(char *o) {
    N *n;
    func_0025E7B0(o + 0x54, 0.0f);
    func_00260138(o);
    n = func_0026DD50(0x10, 1, 0);
    *(N **)(o + 0x17C) = n;
    n->c = 0.0f;
    n->b = 0;
}
