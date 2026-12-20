#include "common.h"

/* identical to func_00103AE8 (matched), with its names changed by decompdecomp */
void func_0023F9F0(void *);
void func_00145D90(void);
void func_00251488(void);
void func_002C5700(void *, int, int);
void func_00102B58(char *p, int next);
typedef struct { void (*enter)(void *); int pad; void (*leave)(void *); } St;
extern St D_002D97B8[];
extern int D_002DABB0[];
extern char D_002FDCF8[];
typedef struct { int a; int obj; int b, c; } Slot;
extern Slot D_0031C1D8[];

void func_00158850(int *p) {
    int *q = p + 0x17C/4;
    float *f = (float *)q;
    *q = 0;
    f[1] = 1.0f;
    f[2] = 1.0f;
    f[3] = 1.0f;
    f[4] = 1.0f;
    f[5] = 1.0f;
    f[6] = 1.0f;
    f[7] = 1.0f;
    f[8] = 1.0f;
    q[9] = 0;
}

void func_00102DA0(void) {
    int i = 1;
    Slot *s;
    func_002C5700(D_002FDCF8, 0, 0x28);
    if (D_002DABB0[0] != 1) {
        s = D_0031C1D8;
        do {
            s++;
            if (s->a) func_00102B58((char *)s->a, 0);
            i++;
        } while (i != D_002DABB0[0]);
    }
    func_00145D90();
    func_00251488();
}

void func_00102B58(char *p, unsigned next) {
    St *old;
    if ((int)p != D_0031BEB4.unk0 || next == 0x15 || next == 0) {
        old = &D_002D97B8[(unsigned char)p[0x15]];
        if (old->leave) old->leave(p);
        p[0x15] = next;
        if (D_002D97B8[next & 0xff].enter)
            D_002D97B8[next & 0xff].enter(p);
        func_0023F9F0(p);
    }
}
