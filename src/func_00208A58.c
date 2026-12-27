#include "common.h"

typedef struct { float x, y, z, w; } Vec_208A58 __attribute__((aligned(16)));
typedef struct { char pad[0x2C]; int x2C; char pad30[0x10]; float pos[3]; } Obj_208A58;
typedef struct { float m[4][4]; } Mtx_208A58 __attribute__((aligned(16)));
extern int D_0032CA34;
void func_00102B58(void *, int);
void func_0016E2F8(Mtx_208A58 *, float *, float *);
void func_00274ED8(int, Mtx_208A58 *, int);
void func_00275280(int, Mtx_208A58 *);
f32 func_0028C0A0(float *);
void func_0028D7F8(float *, Mtx_208A58 *);

static __inline__ void set_208A58(float *v, float x, float y, float z, float w)
{
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
}

static __inline__ void copy_208A58(float *d, float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void func_00208A58(Obj_208A58 *obj)
{
    Mtx_208A58 mtx;
    Vec_208A58 axis;
    Vec_208A58 pos;

    func_00275280(obj->x2C, &mtx);
    set_208A58(&axis.x, 1.0f, 1.0f, 0.0f, 0.15f);
    func_0028C0A0(&axis.x);
    copy_208A58(&pos.x, obj->pos);
    func_0028D7F8(&pos.x, &mtx);
    func_0016E2F8(&mtx, &axis.x, &pos.x);
    func_00274ED8(obj->x2C, &mtx, 0);
    if (D_0032CA34) {
        func_00102B58(obj, 0);
    }
}
