#include "common.h"

typedef struct { u8 pad0[0x2C]; s32 model; } Obj_1EE960;
typedef struct { u8 b[0x200]; } Vel_1EE960;
typedef struct {
    u8 pad0[0x104];
    Obj_1EE960 *a;
    Obj_1EE960 *b;
    Obj_1EE960 *c;
    u8 pad110[0x128];
    s32 grinding;
} P_1EE960;
typedef struct {
    u8 pad0[0xA0];
    Vel_1EE960 vel[3];
    u8 pad6A0[0x1F0];
    s32 flag;
} G_1EE960;
extern G_1EE960 D_00328220;
extern char D_002F15E8[];
void func_001EDD30(s32);
void func_001EDFD8(s32);
void func_001EE310(s32);
void func_001EE5D0(s32);
void func_0024DC68(s32, f32);
s32 func_0024DC88(void *, char *);
void func_002751D8(s32);
f32 func_0028BF30(void *);

#define P(i) ((P_1EE960 *)((u8 *)&D_00328220 + ((i) << 9)))

void func_001EE960(s32 i) {
    f32 v;

    func_001EDD30(i);
    func_001EDFD8(i);
    func_001EE310(i);
    func_001EE5D0(i);
    if (D_00328220.flag != 0) {
        func_002751D8(P(i)->a->model);
        func_002751D8(P(i)->b->model);
        func_002751D8(P(i)->c->model);
    }
    if (P(i)->grinding != 0) {
        v = func_0028BF30(&D_00328220.vel[i]) / 1000.0f;
        if (v > 1.0f) {
            v = 1.0f;
        }
    } else {
        v = 0.0f;
    }
    func_0024DC68(func_0024DC88(P(i)->a, D_002F15E8), v);
}
