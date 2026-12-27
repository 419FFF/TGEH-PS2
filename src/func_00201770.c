#include "common.h"

typedef struct { f32 x, y, z, w; } Vec_201770 __attribute__((aligned(16)));
typedef struct { f32 m[4][4]; } Mtx_201770 __attribute__((aligned(16)));
typedef struct { u8 pad[0x2C]; void *unk2C; } Obj_201770;
extern Mtx_201770 D_0032A150;
extern Obj_201770 *D_0032A8FC[];
void func_0028D7F8(Vec_201770 *, Mtx_201770 *);
void func_0028C990(Mtx_201770 *);
void func_0028DDA0(Mtx_201770 *, f32);
void func_0028CBA0(Mtx_201770 *, Mtx_201770 *, Mtx_201770 *);
void func_00274ED8(void *, Mtx_201770 *, s32);

void func_00201770(void) {
    Vec_201770 v;
    Mtx_201770 m;
    Mtx_201770 rot;
    Mtx_201770 out;

    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 1000.0f;
    m = D_0032A150;
    func_0028D7F8(&v, &m);
    func_0028C990(&rot);
    func_0028DDA0(&rot, 3.14159265f);
    func_0028CBA0(&out, &rot, &m);
    out.m[3][0] = v.x;
    out.m[3][1] = v.y;
    out.m[3][2] = v.z;
    func_00274ED8(D_0032A8FC[0]->unk2C, &out, 0);
}
