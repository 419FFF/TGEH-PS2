#include "common.h"

typedef struct { char pad[0x34]; s32 on; f32 x; f32 y; f32 z; } S25E750_e;
typedef struct { char pad0[4]; s32 on; f32 x; f32 y; f32 z; char pad[0x1C]; } E25E750;
typedef struct { char pad[0x30]; E25E750 e[1]; } S25E750;
void func_0025E750(S25E750 *p, s32 i, f32 x, f32 y, f32 z) {
    p->e[i].on = 1;
    p->e[i].x = x;
    p->e[i].y = y;
    p->e[i].z = z;
}

typedef struct { char pad[0x14]; s32 flags; char pad2[0x10]; f32 x; f32 y; } S25E700;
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

extern void func_002ABC08(int, int);
extern void func_002ABC80(int, float);
extern int D_0033AA60[];
static inline int take262A00(u8 *p) {
    if (p[0x18] != 2) {
        return 0;
    }
    (*(u16 *)(p + 0x2a))++;
    return *(int *)(p + 0x24);
}
int func_00262A00(u8 *obj, int wait) {
    if (wait) {
        while (obj[0x18] == 1) {
            func_002ABC80(D_0033AA60[0], -1.0f);
        }
        func_002ABC08(D_0033AA60[0], 1);
    }
    return take262A00(obj);
}
