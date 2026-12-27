#include "common.h"

extern s32 D_0031BEC4[];
extern u16 D_00325588[];
extern s32 D_00327A7C[];
extern s32 D_00327A84[];
extern s32 D_00327A94[];
extern s32 D_00338578[];
extern s32 D_00338584[];
void func_0026C390(s32, s32);
s32 func_00282A98(s32);
void func_0026C1B0(s32, s32, f32, f32);
double func_002C6308(s32);
void func_00174DD8(void);
s32 func_002ABD58(s32);

void func_002303F8(s32 arg0) {
    func_0026C390(D_0031BEC4[0], arg0);
}

void func_00230368(f32 a, f32 b) {
    u16 flags = D_00325588[0];
    s32 ready = D_00327A7C[0];
    if ((flags & 1) && func_00282A98(ready) != 0) {
        func_0026C1B0(D_0031BEC4[0], 0, a, b);
    }
}

typedef struct { f32 x, y, z, w; } V_22FE50;
typedef struct { u8 pad[0x64]; s32 count; u8 pad2[0x10]; V_22FE50 *items; } S_22FE50;

void func_0022FE50(S_22FE50 *p, s32 *v) {
    p->items[p->count].x = func_002C6308(v[0]);
    p->items[p->count].y = func_002C6308(v[1]);
    p->items[p->count].z = func_002C6308(v[2]);
    p->count++;
}

void func_00231098(s32 arg0) {
    D_00338584[0] = func_002ABD58(D_00327A84[0]);
    D_00338578[0] = arg0;
    if (arg0 == 1) {
        D_00327A94[0] = 2;
    } else {
        func_00174DD8();
    }
}
