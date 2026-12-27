#include "common.h"

typedef struct { float m[4][4]; } __attribute__((aligned(16))) Mtx1DB;
extern float D_00327850[4];
extern char *D_00327738[4];
extern Mtx1DB D_00327750[4];
void func_00274ED8(char *, Mtx1DB *, int);
void func_0028BA40(float *, char *);
void func_0028BB50(float *, char *);
void func_0028C990(Mtx1DB *);
void func_0028D020(Mtx1DB *, Mtx1DB *);
void func_0028DE50(Mtx1DB *, float);

static inline void copy1DB(Mtx1DB *d, Mtx1DB *s)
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

void func_001DBD70(void)
{
    unsigned int i;

    D_00327850[0] += 0.01f;
    D_00327850[1] -= 0.01f;
    D_00327850[2] -= 0.01f;
    D_00327850[3] += 0.01f;
    for (i = 0; i < 4; i++) {
        char *obj = D_00327738[i];
        char *pos = obj + 0xC0;
        Mtx1DB m;
        Mtx1DB rot;

        if (D_00327850[i] > 3.14159274f) {
            D_00327850[i] -= 6.28318548f;
        }
        if (D_00327850[i] < -3.14159274f) {
            D_00327850[i] += 6.28318548f;
        }
        func_0028C990(&rot);
        func_0028DE50(&rot, D_00327850[i]);
        copy1DB(&m, &D_00327750[i]);
        func_0028BB50(m.m[3], pos);
        func_0028D020(&m, &rot);
        func_0028BA40(m.m[3], pos);
        func_00274ED8(obj, &m, 0);
    }
}
