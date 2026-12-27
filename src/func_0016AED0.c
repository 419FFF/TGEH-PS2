#include "common.h"

typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx_0016AED0;
extern u8 *D_0030A418;
extern f32 D_0030A420;
extern f32 D_0030A424;
extern f32 D_0030A428;
extern char D_002EA0F8[];
extern Mtx_0016AED0 D_00301A30;
extern void func_00275280(s32, Mtx_0016AED0 *);
extern s32 func_00259C20(s32, char *);
extern void func_00259CD8(s32, s32, Mtx_0016AED0 *);
extern void func_0028CBA0(Mtx_0016AED0 *, Mtx_0016AED0 *, Mtx_0016AED0 *);
extern f32 func_0016AD10(void *, f32 *, s32);
extern void func_00275860(void *, f32 *, f32 *, f32);
extern void func_0028C0A0(f32 *);
extern void func_0028C990(Mtx_0016AED0 *);
extern void func_0028E6D8(Mtx_0016AED0 *, f32 *, f32 *, f32);
extern void func_0028DF00(Mtx_0016AED0 *, f32, f32, f32);

void func_0016AED0(void)
{
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    Mtx_0016AED0 p;
    Mtx_0016AED0 m;
    Mtx_0016AED0 local;
    f32 c[4] __attribute__((aligned(16)));
    Mtx_0016AED0 look;
    Mtx_0016AED0 rot;
    s32 bone;
    f32 t;

    func_00275280(*(s32 *)(D_0031BEB4.unk0 + 0x2C), &m);
    bone = func_00259C20(*(s32 *)(D_0031BEB4.unk0 + 0x98), D_002EA0F8);
    func_00259CD8(*(s32 *)(D_0031BEB4.unk0 + 0x98), bone, &local);
    func_0028CBA0(&p, &local, &m);
    t = func_0016AD10(D_0030A418 + 4, p.m[3], 0x32);
    func_00275860(D_0030A418 + 4, b, c, t);
    func_0028C0A0(c);
    a[0] = b[0] + c[0] * D_0030A420;
    a[1] = b[1] + c[1] * D_0030A420;
    a[2] = b[2] + c[2] * D_0030A420;
    a[3] = 1.0f;
    t = func_0016AD10(D_0030A418 + 4, a, 0x32);
    func_00275860(D_0030A418 + 4, a, 0, t);
    a[1] += D_0030A424;
    b[1] = a[1];
    a[3] = 1.0f;
    b[3] = 1.0f;
    func_0028C990(&look);
    func_0028E6D8(&look, a, b, 0.0f);
    func_0028C990(&rot);
    func_0028DF00(&rot, D_0030A428 * 3.14159265f / 180.0f, 0.0f, 0.0f);
    func_0028CBA0(&m, &rot, &look);
    m.m[3][0] = a[0];
    m.m[3][1] = a[1];
    m.m[3][2] = a[2];
    m.m[0][3] = 0.0f;
    m.m[1][3] = 0.0f;
    m.m[2][3] = 0.0f;
    m.m[3][3] = 1.0f;
    D_00301A30 = m;
}
