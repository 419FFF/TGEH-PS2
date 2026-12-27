#include "common.h"

extern f32 D_00301BD8[];
extern char *D_003018DC[];
extern f32 D_00301B88[];
extern f32 D_00301BC8[];
extern char *D_00338B10[];
void func_0028C960(f32 *);
void func_0028DCF0(f32 *, f32);
void func_0028D5A8(f32 *, f32 *);

static inline void VecSet(f32 *v, f32 x, f32 y, f32 z)
{
    v[0] = x;
    v[1] = y;
    v[2] = z;
}

void func_0015FC70(void)
{
    f32 m[16];
    f32 *a = D_00301BD8;
    f32 *b = D_00301BD8 + 4;
    f32 t;

    a[0] = a[1] = 0.0f;
    a[2] = 350.0f;
    VecSet(b, 0.0f, 100.0f, 600.0f);
    func_0028C960(m);
    func_0028DCF0(m, -D_00301B88[0]);
    func_0028D5A8(a, m);
    func_0028D5A8(b, m);
    t = *(f32 *)(D_003018DC[0] + 0x334);
    D_00301BC8[0] = 1.0f;
    if (t < 1.0f) {
        D_00301BC8[0] = t;
    }
    if (*(f32 *)(D_00338B10[0] + 0x334) < D_00301BC8[0]) {
        D_00301BC8[0] = *(f32 *)(D_00338B10[0] + 0x334);
    }
}
