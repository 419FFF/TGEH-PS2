#include "common.h"

typedef int Quad275 __attribute__((mode(TI)));
typedef struct { Quad275 q[4]; } Mtx275;
extern void func_00274958(void *);
extern void func_00275280(void *, void *);
void func_00275358(u8 *p, Mtx275 *out) {
    u8 *g = *(u8 **)(p + 0x2C);
    if (g) {
        Mtx275 *s;
        int i;
        if (*(u16 *)(p + 0x20) & 2)
            func_00274958(p);
        i = *(int *)(g + 0x18);
        out->q[0] = *(Quad275 *)(i * 64 + (int)g + 0x20);
        s = (Mtx275 *)(i * 64 + (int)g + 0x20);
        out->q[1] = s->q[1];
        out->q[2] = s->q[2];
        out->q[3] = s->q[3];
    } else {
        func_00275280(p, out);
    }
}
