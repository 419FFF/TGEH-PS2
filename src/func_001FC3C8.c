#include "common.h"

typedef struct { f32 m[16]; } __attribute__((aligned(16))) Mtx1FC;
typedef struct { u8 pad0[0x20]; u16 flags; } Model_1FC;
typedef struct { u8 pad0[0x2C]; Model_1FC *model; } Obj_1FC;
typedef struct { f32 x, y, z; } V3_1FC;
typedef struct {
    s32 state;
    u8 pad4[0x5C];
    V3_1FC pos1;
    u8 pad6C[0x14];
    V3_1FC pos2;
    u8 pad8C[0x10];
    f32 rx, ry, rz;
    u8 padA8[0xC];
    V3_1FC v1;
    u8 padC0[0xC];
    V3_1FC v2;
    f32 ay;
    f32 az;
    f32 spin;
    f32 scroll;
    u8 padE8[0xC];
    Obj_1FC *obj0;
    Obj_1FC *obj1;
    u8 padFC[4];
    Obj_1FC *obj2;
    u8 pad104[0xC];
    Model_1FC *model1;
    Model_1FC *model2;
} State_1FC;
extern State_1FC D_00328EC0;
extern f32 D_002F256C;
extern void func_00274ED8(Model_1FC *, Mtx1FC *, s32);
extern void func_002751D8(Model_1FC *);
extern void func_0028C990(Mtx1FC *);
extern void func_0028CBA0(Mtx1FC *, Mtx1FC *, Mtx1FC *);
extern void func_0028DF00(Mtx1FC *, f32, f32, f32);

void func_001FC3C8(void) {
    Mtx1FC a;
    Mtx1FC b;
    Mtx1FC c;

    func_0028C990(&a);
    func_0028DF00(&a, -0.15f, 3.1415927f, 0.0f);
    func_0028C990(&a);
    func_0028DF00(&a, D_002F256C, 3.1415927f, 0.0f);
    a.m[12] = 0.0f;
    a.m[13] = -3000.0f;
    a.m[14] = 85000.0f;
    func_00274ED8(D_00328EC0.obj0->model, &a, 0);
    if (D_00328EC0.scroll < 0.0f) {
        D_00328EC0.scroll += 84000.0f;
    }
    a.m[14] += D_00328EC0.scroll - 82000.0f;
    func_00274ED8(D_00328EC0.model1, &a, 0);
    func_002751D8(D_00328EC0.model1);
    D_00328EC0.obj0->model->flags &= ~4;
    D_00328EC0.model1->flags &= ~4;
    D_00328EC0.model2->flags &= ~4;
    D_00328EC0.pos1.x = D_00328EC0.v1.x * 1600.0f + 0.0f;
    D_00328EC0.pos1.y = D_00328EC0.v1.y * 1200.0f + 5000.0f;
    D_00328EC0.pos1.z = D_00328EC0.v1.z + 50000.0f;
    D_00328EC0.pos2.x = D_00328EC0.v2.x * 1600.0f + 0.0f;
    D_00328EC0.pos2.y = D_00328EC0.v2.y * 1200.0f + 5000.0f;
    D_00328EC0.pos2.z = D_00328EC0.v2.z + 50000.0f;
    if (D_00328EC0.state != 0xB) {
        func_0028C990(&a);
        func_0028DF00(&a, D_00328EC0.rx, D_00328EC0.ry, D_00328EC0.rz);
    } else {
        func_0028C990(&a);
        func_0028C990(&b);
        func_0028DF00(&b, 0.0f, D_00328EC0.spin * 8.0f, D_00328EC0.spin);
        func_0028C990(&c);
        func_0028DF00(&c, D_00328EC0.spin, 0.0f, 0.0f);
        func_0028CBA0(&a, &c, &b);
    }
    a.m[12] = D_00328EC0.pos1.x;
    a.m[13] = D_00328EC0.pos1.y;
    a.m[14] = D_00328EC0.pos1.z;
    func_00274ED8(D_00328EC0.obj1->model, &a, 0);
    func_0028C990(&a);
    func_0028C990(&b);
    func_0028DF00(&b, 0.0f, 0.0f, D_00328EC0.az * 0.5f);
    func_0028C990(&c);
    func_0028DF00(&c, D_00328EC0.az, D_00328EC0.ay, 0.0f);
    func_0028CBA0(&a, &c, &b);
    a.m[12] = D_00328EC0.pos2.x;
    a.m[13] = D_00328EC0.pos2.y;
    a.m[14] = D_00328EC0.pos2.z;
    func_00274ED8(D_00328EC0.obj2->model, &a, 0);
}
