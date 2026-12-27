#include "common.h"

typedef struct {
    u8 pad0[4];
    s32 obj;
    u8 pad8[4];
    f32 *flag;
    u8 pad10[4];
    f32 *x;
    u8 pad18[4];
    f32 *y;
    u8 pad20[4];
    f32 *z;
    u8 pad28[4];
    f32 *w;
} Args244ED0;
extern void func_001AF168(s32, s32, f32 *);
s32 func_00244ED0(void *arg0, Args244ED0 *args) {
    f32 v[4];
    s32 flag = *args->flag != 0.0f;

    v[0] = *args->x;
    v[1] = *args->y;
    v[2] = *args->z;
    v[3] = *args->w;
    func_001AF168(args->obj, flag, v);
    return 1;
}
