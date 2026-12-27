#include "common.h"

typedef struct { f32 x, y, z, w; } Vec_201690 __attribute__((aligned(16)));
typedef struct { f32 m[4][4]; } Mtx_201690 __attribute__((aligned(16)));
typedef struct { u8 pad[0x2C]; void *unk2C; } Obj_201690;
extern f32 D_002DB08C[];
extern f32 D_002DB090[];
extern Mtx_201690 D_0032A150;
extern Obj_201690 *D_0032A8F8[];
void func_0028D7F8(Vec_201690 *, Mtx_201690 *);
void func_0028C990(Mtx_201690 *);
void func_0028DDA0(Mtx_201690 *, f32);
void func_0028CBA0(Mtx_201690 *, Mtx_201690 *, Mtx_201690 *);
void func_00274ED8(void *, Mtx_201690 *, s32);

void func_00201690(void) {
    Vec_201690 v;
    Mtx_201690 m;
    Mtx_201690 rot;
    Mtx_201690 out;

    v.x = 0.0f;
    v.y = D_002DB08C[0];
    v.z = D_002DB090[0];
    m = D_0032A150;
    func_0028D7F8(&v, &m);
    func_0028C990(&rot);
    func_0028DDA0(&rot, 0.0f);
    func_0028CBA0(&out, &rot, &m);
    out.m[3][0] = v.x;
    out.m[3][1] = v.y;
    out.m[3][2] = v.z;
    func_00274ED8(D_0032A8F8[0]->unk2C, &out, 0);
}
