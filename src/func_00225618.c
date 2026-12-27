#include "common.h"

extern s32 D_002DC128;
extern f32 D_00336830[][4];
extern void func_00274ED8(void *, f32 (*)[4], s32);
extern void func_002751D8(void *);
extern void func_00275280(void *, f32 (*)[4]);
extern void func_0028C990(f32 (*)[4]);
extern void func_0028DF00(f32 (*)[4], f32, f32, f32);

#define MODEL(p) (*(void **)((char *)(p) + 0x2C))

void func_00225618(char *self)
{
    f32 src[4][4];
    f32 m[4][4];
    f32 rot[4][4];

    func_00275280(MODEL(*(void **)(self + 0xBA8)), src);
    *(f32 *)(self + 0xEE0) += 0.25f;
    func_0028C990(rot);
    func_0028DF00(rot, 0.0f, *(f32 *)(self + 0xEE0), 0.0f);
    m[0][0] = rot[0][0];
    m[0][1] = rot[0][1];
    m[0][2] = rot[0][2];
    m[0][3] = rot[0][3];
    m[1][0] = rot[1][0];
    m[1][1] = rot[1][1];
    m[1][2] = rot[1][2];
    m[1][3] = rot[1][3];
    m[2][0] = rot[2][0];
    m[2][1] = rot[2][1];
    m[2][2] = rot[2][2];
    m[2][3] = rot[2][3];
    m[3][3] = rot[3][3];
    m[3][0] = src[3][0] + D_00336830[D_002DC128 + 1][0];
    m[3][1] = src[3][1] + D_00336830[D_002DC128 + 1][1];
    m[3][2] = src[3][2] + D_00336830[D_002DC128 + 1][2];
    func_00274ED8(MODEL(*(void **)(self + 0xBC0)), m, 0);
    if (D_002DC128 < 2) {
        func_002751D8(MODEL(*(void **)(self + 0xBC0)));
    }
    D_002DC128++;
}
