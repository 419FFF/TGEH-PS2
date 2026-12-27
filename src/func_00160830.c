#include "common.h"

typedef struct { f32 x, y, z, w; } V_160830;
extern f32 D_00301B30[];
extern V_160830 D_00301B40;
extern V_160830 D_00301B50;
extern f32 D_00301B90[];
extern V_160830 D_00301BB0;
extern void func_0028BC98(V_160830 *);
extern s32 func_00162D48(void);
extern s32 func_001604B0(void);
extern f32 func_0028C000(V_160830 *);
extern void func_0028BAC8(V_160830 *, f32 *, V_160830 *);
extern s32 func_00163498(void *, V_160830 *, V_160830 *);
extern void func_0028BB50(V_160830 *, V_160830 *);
extern f32 func_0028BF30(V_160830 *);
extern void func_0028C328(V_160830 *, f32);

s32 func_00160830(void)
{
    V_160830 v;
    f32 len;

    func_0028BC98(&D_00301B50);
    if (!func_00162D48()) {
        return 0;
    }
    if (!func_001604B0()) {
        return 0;
    }
    if (func_0028C000(&D_00301BB0) == 0.0f && func_0028C000(&D_00301B50) == 0.0f) {
        return 1;
    }
    func_0028BAC8(&v, D_00301B30, &D_00301B50);
    if (func_00163498(D_00301B30, &v, 0)) {
        if (func_00163498(&D_00301B40, &v, &v)) {
            func_0028BB50(&v, &D_00301B40);
            len = func_0028BF30(&v);
            func_0028C328(&v, (len - 30.0f) / len);
            func_0028BAC8(&v, (f32 *)&D_00301B40, &v);
            if (!func_00163498(D_00301B30, &v, 0)) {
                D_00301B30[0] = v.x;
                D_00301B30[1] = v.y;
                D_00301B30[2] = v.z;
            }
        }
        D_00301B90[0] -= 0.1f;
        if (D_00301B90[0] < 0.0f) {
            D_00301B90[0] = 0.0f;
        }
    } else {
        D_00301B30[0] = v.x;
        D_00301B30[1] = v.y;
        D_00301B30[2] = v.z;
    }
    func_0028BC98(&D_00301B50);
    return 1;
}
