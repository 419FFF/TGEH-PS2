#include "common.h"

typedef struct { f32 x, y, z, w; } Vec21CE00;
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx21CE00;
typedef struct { f32 x, y, z; } V321CE00;
typedef struct {
    s32 unk0;
    void *unk4;
    u8 pad8[8];
    u8 unk10[0x1C4];
    void *unk1D4;
    u8 pad1D8[0x130];
    V321CE00 vel;
    u8 pad314[0x18];
    s32 *unk32C;
} Obj21CE00;
typedef struct { u8 pad0[0x270]; s32 unk270; } T21CE00;
typedef struct { u8 pad0[0xA0]; s32 unkA0; u8 padA4[0x308]; s32 unk3AC; u8 pad3B0[0x1C]; T21CE00 *unk3CC; } G21CE00;
extern G21CE00 D_003326C0;
extern char D_002F4670[];
extern void func_00275280(void *, Mtx21CE00 *);
extern void func_0028BA40(void *, void *);
extern void func_0021DE30(void);
extern s32 func_0021CAF0(s32, Mtx21CE00 *, Vec21CE00 *, s32, Vec21CE00 *);
extern void func_0028C3A8(void *, void *, f32);
extern void func_001B5108(Mtx21CE00 *);
extern f32 func_0028BF30(void *);
extern void func_001B3FF0(char *, s32, Mtx21CE00 *, s32, s32);
extern void func_0028C0A0(void *);
extern void func_0028C328(void *, f32);
extern s32 func_0021C898(Obj21CE00 *, Mtx21CE00 *);
extern void func_00274ED8(void *, Mtx21CE00 *, s32);
extern void func_00213000(void *, void *);

void func_0021CE00(Obj21CE00 *self)
{
    Mtx21CE00 matA;
    Vec21CE00 v;
    Vec21CE00 hit;
    Vec21CE00 tmp;
    Mtx21CE00 matB;
    s32 sub;
    f32 len;
    V321CE00 *vel;
    G21CE00 *g = &D_003326C0;

    func_00275280(self->unk4, &matA);
    func_0028BA40(matA.m[3], &self->vel);
    func_0021DE30();
    sub = 0;
    if (self->unk32C)
        sub = *self->unk32C;
    if (func_0021CAF0(self->unk0, &matA, &v, sub, &hit)) {
        func_0028C3A8(&tmp, &self->vel, -1.0f);
        func_00275280(self->unk1D4, &matB);
        matB.m[3][1] -= 550.0f;
        func_001B5108(&matB);
        if (func_0028BF30(&self->vel) > 10.0f)
            func_001B3FF0(D_002F4670, g->unkA0, &matB, 0, 0);
        func_0028C0A0(&v);
        func_0028C328(&v, 10.0f);
        matA.m[3][0] += v.x;
        matA.m[3][2] += v.z;
        func_0028C0A0(&v);
        func_0028C328(&v, 3.0f);
        self->vel.x *= 0.5f;
        self->vel.y *= 0.5f;
        self->vel.z *= 0.5f;
        func_0028BA40(&self->vel, &v);
    }
    if (func_0021C898(self, &matA)) {
        D_003326C0.unk3AC = 0;
        if (D_003326C0.unk3CC)
            D_003326C0.unk3CC->unk270 = 0;
    }
    func_00274ED8(self->unk4, &matA, 0);
    vel = &self->vel;
    func_00213000(self->unk4, self->unk10);
    len = func_0028BF30(vel);
    if (len > 50.0f) {
        func_0028C3A8(&tmp, vel, 50.0f / len);
        vel->x = tmp.x;
        vel->y = tmp.y;
        vel->z = tmp.z;
    }
}
