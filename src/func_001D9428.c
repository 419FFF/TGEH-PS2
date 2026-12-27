#include "common.h"

typedef struct { float m[4][4]; } __attribute__((aligned(16))) Mtx1D9;
extern float D_00327400[];
extern float D_00327428[];
extern float D_00327450[];
extern char *D_00327150[];
extern Mtx1D9 D_00327180[];
void func_00274ED8(char *, Mtx1D9 *, int);
void func_0028BA40(float *, char *);
void func_0028BB50(float *, char *);
void func_0028C990(Mtx1D9 *);
void func_0028D020(Mtx1D9 *, Mtx1D9 *);
void func_0028DF00(Mtx1D9 *, float, float, float);

static inline void copy1D9(Mtx1D9 *d, Mtx1D9 *s)
{
    d->m[0][0] = s->m[0][0];
    d->m[0][1] = s->m[0][1];
    d->m[0][2] = s->m[0][2];
    d->m[0][3] = s->m[0][3];
    d->m[1][0] = s->m[1][0];
    d->m[1][1] = s->m[1][1];
    d->m[1][2] = s->m[1][2];
    d->m[1][3] = s->m[1][3];
    d->m[2][0] = s->m[2][0];
    d->m[2][1] = s->m[2][1];
    d->m[2][2] = s->m[2][2];
    d->m[2][3] = s->m[2][3];
    d->m[3][0] = s->m[3][0];
    d->m[3][1] = s->m[3][1];
    d->m[3][2] = s->m[3][2];
    d->m[3][3] = s->m[3][3];
}

void func_001D9428(void)
{
    unsigned int i;

    D_00327450[0] += 0.04f;
    D_00327428[1] += 0.04f;
    D_00327450[2] += 0.04f;
    D_00327450[3] += 0.04f;
    D_00327400[4] += 0.04f;
    D_00327400[5] += 0.04f;
    D_00327450[6] += 0.04f;
    D_00327450[7] += 0.04f;
    D_00327400[8] -= 0.08f;
    D_00327450[9] += 0.04f;
    for (i = 0; i < 10; i++) {
        char *obj = D_00327150[i];
        Mtx1D9 m;
        Mtx1D9 rot;

        if (D_00327400[i] > 3.14159274f) {
            D_00327400[i] -= 6.28318548f;
        }
        if (D_00327400[i] < -3.14159274f) {
            D_00327400[i] += 6.28318548f;
        }
        if (D_00327428[i] > 3.14159274f) {
            D_00327428[i] -= 6.28318548f;
        }
        if (D_00327428[i] < -3.14159274f) {
            D_00327428[i] += 6.28318548f;
        }
        if (D_00327450[i] > 3.14159274f) {
            D_00327450[i] -= 6.28318548f;
        }
        if (D_00327450[i] < -3.14159274f) {
            D_00327450[i] += 6.28318548f;
        }
        func_0028C990(&rot);
        func_0028DF00(&rot, D_00327400[i], D_00327428[i], D_00327450[i]);
        copy1D9(&m, &D_00327180[i]);
        func_0028BB50(m.m[3], obj + 0xC0);
        func_0028D020(&m, &rot);
        func_0028BA40(m.m[3], obj + 0xC0);
        func_00274ED8(obj, &m, 0);
    }
}
