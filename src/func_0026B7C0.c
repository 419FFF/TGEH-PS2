#include "common.h"

void func_002AA128(int);
typedef struct { int mask; unsigned short lo; short hi; } E26B;
typedef struct { int f0; E26B e[4]; } S26B;

void func_0026B9D8(int a, int b) {
    func_002AA128(b);
}

float func_0026BAC8(float a, float b) {
    if (a > 0.0f) {
        a = (a - b) / (1.0f - b);
        if (a < 0.0f) a = 0.0f;
    } else {
        a = (a + b) / (1.0f - b);
        if (a > 0.0f) a = 0.0f;
    }
    if (a < -1.0f) a = -1.0f;
    if (a > 1.0f) a = 1.0f;
    return a;
}

void func_0026B710(S26B *s) {
    int i;
    for (i = 0; i < 4; i++) {
        unsigned int m = s->e[i].mask;
        short n;
        s->e[i].lo = 0;
        while (!(m & 1) && m) {
            m >>= 1;
            s->e[i].lo++;
        }
        s->e[i].hi = 8;
        n = 8;
        while (m) {
            n--;
            m >>= 1;
        }
        if (n != 8) s->e[i].hi = n;
    }
}

S26B func_0026B7C0(int a, int b, int c, int d, int e) {
    S26B s;
    s.e[3].mask = a;
    s.e[0].mask = b;
    s.e[1].mask = c;
    s.e[2].mask = d;
    s.f0 = e;
    func_0026B710(&s);
    return s;
}
