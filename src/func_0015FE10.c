#include "common.h"

extern f32 D_00301B30[];
extern char D_00301B40[];
extern f32 D_00301B90[];
f32 func_0028BF30(f32 *);
void func_0028C328(f32 *, f32);
s32 func_00163350(void *, f32 *, s32);

static inline void copy4(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
}

void func_0015FE10(void) {
    if (D_00301B90[0] < 1.0f) {
        f32 v[4];
        f32 len;

        copy4(v, D_00301B30);
        len = func_0028BF30(v);
        func_0028C328(v, (len + 100.0f) / len);
        if (func_00163350(D_00301B40, v, 0) == 0) {
            D_00301B90[0] += 0.02f;
            if (D_00301B90[0] > 1.0f) {
                D_00301B90[0] = 1.0f;
            }
        }
    }
}
