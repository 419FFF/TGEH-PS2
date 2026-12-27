#include "common.h"

typedef struct { f32 v[4]; } Row4;
extern long func_002565A0(f32);
extern s32 func_00256040(long, long);
extern long func_00255AB0(long, long);
extern void func_0028C990(f32 (*)[4]);

static inline long dabs_(long x) {
    if (func_00256040(x, 0) < 0)
        x = func_00255AB0(0, x);
    return x;
}

s32 func_0028E070(f32 *out, f32 *src) {
    f32 m[4][4];
    f32 inv[4][4];
    Row4 t;
    f32 a[4];
    f32 b[4];
    u32 i, j, k, p;

    m[0][0] = src[0];
    m[0][1] = src[1];
    m[0][2] = src[2];
    m[0][3] = src[3];
    m[1][0] = src[4];
    m[1][1] = src[5];
    m[1][2] = src[6];
    m[1][3] = src[7];
    m[2][0] = src[8];
    m[2][1] = src[9];
    m[2][2] = src[10];
    m[2][3] = src[11];
    m[3][0] = src[12];
    m[3][1] = src[13];
    m[3][2] = src[14];
    m[3][3] = src[15];
    func_0028C990(inv);
    for (i = 0; i < 4; i++) {
        p = i;
        for (j = i + 1; j < 4; j++) {
            if (func_00256040(dabs_(func_002565A0(m[j][i])), dabs_(func_002565A0(m[p][i]))) > 0)
                p = j;
        }
        t = *(Row4 *)m[p];
        *(Row4 *)m[p] = *(Row4 *)m[i];
        *(Row4 *)m[i] = t;
        t = *(Row4 *)inv[p];
        *(Row4 *)inv[p] = *(Row4 *)inv[i];
        *(Row4 *)inv[i] = t;
        if (func_00256040(func_002565A0(m[i][i]), 0) == 0)
            return 0;
        {
            f32 s = m[i][i];
            for (j = 0; j < 4; j++) {
                inv[i][j] /= s;
                m[i][j] /= s;
            }
        }
        for (j = 0; j < 4; j++) {
            if (j != i) {
                for (k = 0; k < 4; k++) {
                    a[k] = m[j][i] * m[i][k];
                    b[k] = m[j][i] * inv[i][k];
                }
                for (k = 0; k < 4; k++) {
                    m[j][k] -= a[k];
                    inv[j][k] -= b[k];
                }
            }
        }
    }
    out[0] = inv[0][0];
    out[1] = inv[0][1];
    out[2] = inv[0][2];
    out[3] = inv[0][3];
    out[4] = inv[1][0];
    out[5] = inv[1][1];
    out[6] = inv[1][2];
    out[7] = inv[1][3];
    out[8] = inv[2][0];
    out[9] = inv[2][1];
    out[10] = inv[2][2];
    out[11] = inv[2][3];
    out[12] = inv[3][0];
    out[13] = inv[3][1];
    out[14] = inv[3][2];
    out[15] = inv[3][3];
    return 1;
}
