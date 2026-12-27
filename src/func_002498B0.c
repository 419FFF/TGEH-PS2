#include "common.h"

extern s32 D_002DA314;
extern s32 D_002DA318;
extern s32 D_002DAB90;
void func_00275280(s32, f32 *);
void func_00274ED8(s32, f32 *, s32);
void func_002751D8(s32);
void func_0015B248(void);

void func_0018C9E8(void) {
    f32 m[16];
    s32 obj = *(s32 *)(D_0031BEB4.unk0 + 0x2C);

    func_00275280(obj, m);
    m[13] -= 10000.0f;
    func_00274ED8(obj, m, 0);
    func_002751D8(obj);
    D_002DA314 = 0;
    D_002DA318 = 0;
    if (D_002DAB90 == 0) {
        func_0015B248();
    }
}

void func_00249F80(void);
void func_0024D3C0(void);
void func_0024F5C0(void);
void func_0024F5F0(void);
extern s32 D_002DC7AC;
extern s32 D_002DC808;
extern s32 D_00338C14;

void func_002498B0(s32 arg0) {
    if (D_002DC7AC != 0) {
        D_002DC808 = arg0;
        func_0024D3C0();
        if (D_00338C14 != 0) {
            if (arg0 != 0) {
                func_0024F5C0();
            } else {
                func_0024F5F0();
            }
        }
        func_00249F80();
    }
}

typedef struct { u8 pad[0x14]; u32 flags; u8 pad2[0x10]; f32 x; f32 y; } S25E700;

void func_0025E700(S25E700 *p, f32 x, f32 y) {
    p->flags &= ~0x20;
    p->x = x;
    p->y = y;
    if (x != 0.0f || y != 0.0f) {
        p->flags |= 0x20;
    }
}

void func_002A6D28(void *, s32);
typedef struct { void *obj; s32 pad[4]; } Slot27B2B8;
typedef struct { u8 pad[0xF0]; Slot27B2B8 slot[1]; u8 pad2[4]; u32 flags; } Obj27B2B8;

void func_0027B2B8(Obj27B2B8 *o, s32 on) {
    s32 i;

    if (on) {
        o->flags |= 1;
    } else {
        o->flags &= ~1;
    }
    for (i = 0; i < 1; i++) {
        if (o->slot[i].obj != NULL) {
            func_002A6D28(o->slot[i].obj, on);
        }
    }
}
