#include "common.h"

typedef struct { f32 m[4][4]; } Mtx233118 __attribute__((aligned(16)));
extern f32 D_002DC464, D_002DC468, D_002DC46C;
extern char *D_00338740;
extern s32 D_00338770;
extern f32 D_00338774;
void func_0028C990(Mtx233118 *);
void func_0028DF00(Mtx233118 *, f32, f32, f32);
void func_0028BB50(f32 *, f32 *);
void func_0028BA40(f32 *, f32 *);
void func_0028D020(Mtx233118 *, Mtx233118 *);
void func_0028CBA0(Mtx233118 *, Mtx233118 *, Mtx233118 *);
void func_00274ED8(void *, Mtx233118 *, s32);

void func_00233118(void) {
    Mtx233118 m0, m1, m2;
    f32 v[3];
    f32 ang;

    ang = D_00338774 * 6.28318f * 0.5f;
    if (D_00338770 == 2) {
        ang += 3.14159f;
    }
    func_0028C990(&m0);
    func_0028DF00(&m0, ang, 0.0f, 0.0f);
    v[0] = 0.0f;
    v[1] = D_002DC464;
    v[2] = D_002DC468;
    func_0028C990(&m1);
    func_0028BB50(m1.m[3], v);
    func_0028D020(&m1, &m0);
    func_0028BA40(m1.m[3], v);
    v[1] = D_002DC46C;
    v[2] = 0.0f;
    func_0028C990(&m2);
    func_0028DF00(&m2, 1.570795f, 0.0f, 0.0f);
    func_0028BB50(m1.m[3], v);
    func_0028CBA0(&m0, &m1, &m2);
    func_0028BA40(m0.m[3], v);
    func_00274ED8(*(void **)(D_00338740 + 0x2C), &m0, 0);
}
