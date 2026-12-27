#include "common.h"

typedef struct { char pad0[0x2C]; s32 f2C; } Obj_1ED470;
typedef struct {
    char pad0[0x68];
    f32 y;
    char pad6C[0x104 - 0x6C];
    s32 sfx;
    s32 emitter;
    char pad10C[0x13C - 0x10C];
    Obj_1ED470 *a;
    char pad140[0x154 - 0x140];
    Obj_1ED470 *b;
    char pad158[0x170 - 0x158];
    f32 ma[16];
    f32 mb[16];
    char pad1F0[0x22C - 0x1F0];
    s32 hitA;
    s32 fxA;
    s32 hitB;
    char pad238[4];
    s32 fxB;
} Chariot_1ED470;
typedef struct {
    char pad0[0x86C];
    Obj_1ED470 *water[3];
    Obj_1ED470 *oil[3];
} G_1ED470;
extern char D_00328220[];
#define C(n) ((Chariot_1ED470 *)(D_00328220 + (n) * 0x200))
#define G ((G_1ED470 *)D_00328220)
extern char D_002F1530[], D_002F1540[], D_002F1558[], D_002F1568[];
void func_00275280(s32, f32 *);
void func_0028C990(f32 *);
void func_0028DDA0(f32 *, f32);
void func_0028CBA0(f32 *, f32 *, f32 *);
f32 func_0028BD08(f32 *, f32 *);
s32 func_0024DC88(s32, char *);
void func_0024D2C0(s32, s32);
void func_001B5108(f32 *);
void func_001B3FF0(char *, s32, f32 *, s32, s32);

void func_001ED470(s32 n) {
    f32 target[16];
    f32 rot[16];
    f32 m1[16];
    f32 m2[16];
    f32 base[16];
    f32 mid[4];
    s32 oldA, oldB;
    s32 i;

    oldA = C(n)->hitA;
    oldB = C(n)->hitB;
    C(n)->hitA = 0;
    C(n)->hitB = 0;
    func_00275280(C(n)->a->f2C, m1);
    func_00275280(C(n)->b->f2C, m2);
    func_00275280(C(n)->a->f2C, base);
    func_0028C990(rot);
    func_0028DDA0(rot, -1.5707964f);
    func_0028CBA0(C(n)->ma, rot, base);
    func_00275280(C(n)->b->f2C, base);
    func_0028C990(rot);
    func_0028DDA0(rot, 1.5707964f);
    func_0028CBA0(C(n)->mb, rot, base);
    mid[0] = (m1[12] + m2[12]) * 0.5f;
    mid[1] = (m1[13] + m2[13]) * 0.5f;
    mid[2] = (m1[14] + m2[14]) * 0.5f;
    for (i = 0; i < 3; i++) {
        if (G->water[i]) {
            func_00275280(G->water[i]->f2C, target);
            target[13] = C(n)->y;
            if (func_0028BD08(target + 12, mid) < 200.0f) {
                C(n)->hitA = 1;
            }
        }
        if (G->oil[i]) {
            func_00275280(G->oil[i]->f2C, target);
            target[13] = C(n)->y;
            if (func_0028BD08(target + 12, mid) < 200.0f) {
                C(n)->hitB = 1;
            }
        }
    }
    C(n)->fxA = 0;
    C(n)->fxB = 0;
    if (C(n)->hitA && !oldA) {
        func_0024D2C0(func_0024DC88(C(n)->sfx, D_002F1530), 0);
        C(n)->fxA = 1;
        func_001B5108(m1);
        func_001B5108(m2);
        func_001B3FF0(D_002F1540, C(n)->emitter, m1, 0, 0);
        func_001B3FF0(D_002F1540, C(n)->emitter, m2, 0, 0);
    }
    if (C(n)->hitB && !oldB) {
        func_0024D2C0(func_0024DC88(C(n)->sfx, D_002F1558), 0);
        C(n)->fxB = 1;
        func_001B5108(m1);
        func_001B5108(m2);
        func_001B3FF0(D_002F1568, C(n)->emitter, m1, 0, 0);
        func_001B3FF0(D_002F1568, C(n)->emitter, m2, 0, 0);
    }
}
