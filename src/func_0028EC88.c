#include "common.h"

typedef struct { float m[4][4]; } Mtx_28EC88 __attribute__((aligned(16)));
extern float func_0028B230(float);
extern float func_0028AFE8(float);
extern void func_0028C990(float (*)[4]);
extern void func_0028C1C8(float *, float *);
extern void func_0028DA20(float (*)[4], float);
extern void func_0028C668(float (*)[4], float (*)[4]);
extern void func_0028D020(float (*)[4], float (*)[4]);

static inline void copy_28EC88(float (*d)[4], float (*s)[4])
{
    d[0][0] = s[0][0]; d[0][1] = s[0][1]; d[0][2] = s[0][2]; d[0][3] = s[0][3];
    d[1][0] = s[1][0]; d[1][1] = s[1][1]; d[1][2] = s[1][2]; d[1][3] = s[1][3];
    d[2][0] = s[2][0]; d[2][1] = s[2][1]; d[2][2] = s[2][2]; d[2][3] = s[2][3];
    d[3][0] = s[3][0]; d[3][1] = s[3][1]; d[3][2] = s[3][2]; d[3][3] = s[3][3];
}

void func_0028EC88(float (*m)[4], float *axis, float *pivot, float angle)
{
    float c = func_0028B230(angle);
    float s = func_0028AFE8(angle);
    float n[4] __attribute__((aligned(16)));
    float t[4][4] __attribute__((aligned(16)));
    float a[4][4] __attribute__((aligned(16)));
    float r[4][4] __attribute__((aligned(16)));
    float u[4][4] __attribute__((aligned(16)));

    func_0028C990(a);
    func_0028C990(r);
    func_0028C990(u);
    func_0028C1C8(n, axis);
    a[0][0] = n[0] * n[0]; a[1][0] = n[0] * n[1]; a[2][0] = n[0] * n[2];
    a[0][1] = n[0] * n[1]; a[1][1] = n[1] * n[1]; a[2][1] = n[1] * n[2];
    a[0][2] = n[0] * n[2]; a[1][2] = n[1] * n[2]; a[2][2] = n[2] * n[2];
    r[0][0] = 0.0f; r[1][0] = n[2]; r[2][0] = -n[1];
    r[0][1] = -n[2]; r[1][1] = 0.0f; r[2][1] = n[0];
    r[0][2] = n[1]; r[1][2] = -n[0]; r[2][2] = 0.0f;
    copy_28EC88(t, a);
    func_0028C990(u);
    func_0028DA20(a, -1.0f);
    func_0028C668(u, a);
    func_0028DA20(u, c);
    func_0028C668(t, u);
    func_0028DA20(r, s);
    func_0028C668(t, r);
    func_0028C990(a);
    m[3][0] -= pivot[0];
    m[3][1] -= pivot[1];
    m[3][2] -= pivot[2];
    func_0028D020(m, t);
    m[3][0] += pivot[0];
    m[3][1] += pivot[1];
    m[3][2] += pivot[2];
}
