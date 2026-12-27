#include "common.h"

typedef struct { char pad[0xE4]; f32 unkE4, unkE8; } Obj_19B850;
typedef struct { f32 m[4][4]; } Mtx_19B850;
extern Obj_19B850 *D_0030ED60;
extern Mtx_19B850 D_0030ED70;
extern f32 func_002BD000(f32);
extern void func_00283900(Obj_19B850 *, Mtx_19B850 *);
extern void func_00283A88(f32, f32, f32, f32);

void func_0019B850(f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g) {
    f32 t;
    f32 u;
    f32 bottom;

    a *= 0.5f;
    D_0030ED60->unkE8 = a;
    D_0030ED60->unkE4 = a / b;
    D_0030ED70.m[3][2] = 25.0f / func_002BD000(a);
    func_00283900(D_0030ED60, &D_0030ED70);
    t = g * 0.5f / b;
    u = f * 0.5f;
    bottom = e - t;
    e += t;
    func_00283A88((d - u) / 320.0f + -1.0f, (d + u) / 320.0f + -1.0f,
                  -(e / 240.0f + -1.0f), -(bottom / 240.0f + -1.0f));
}
