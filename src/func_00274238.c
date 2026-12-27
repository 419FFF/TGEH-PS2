#include "common.h"

struct Obj274 { u8 pad0[0x20]; u16 flags; };
struct Node274 { struct Obj274 *obj; u8 pad4[8]; struct Node274 *next; };
void func_00274238(void *p) {
    struct Node274 *n = *(struct Node274 **)((u8 *)p + 0x28);
    while (n) {
        if (!(n->obj->flags & 2)) {
            n->obj->flags |= 2;
            func_00274238(n->obj);
        }
        n = n->next;
    }
}

extern void *func_00262A00(void *, int);
extern int func_00262FD0(int, int, float, int);
int func_00273628(void *p, int a, int b, float f) {
    void *x;
    int r = 0;
    x = func_00262A00(*(void **)((u8 *)p + 0xE0), 0);
    if (x) {
        int y = *(int *)((u8 *)x + 0xC);
        if (y)
            r = func_00262FD0(a, y, f, b);
        (*(u16 *)(*(u8 **)((u8 *)p + 0xE0) + 0x2A))--;
    }
    return r;
}

typedef struct { int m[16]; } __attribute__((aligned(16))) Mtx275;
struct Grp275 { int h[6]; int cur; int pad; Mtx275 m[2]; };
void func_002751D8(u8 *p) {
    if (p) {
        struct Grp275 *g = *(struct Grp275 **)(p + 0x2C);
        if (g) {
            g->m[1 - g->cur] = g->m[g->cur];
        } else {
            int n = p[0x23];
            ((Mtx275 *)(p + 0x40))[1 - n] = ((Mtx275 *)(p + 0x40))[n];
        }
        *(u16 *)(p + 0x20) |= 2;
        func_00274238(p);
    }
}

extern void func_00274958(void *);
extern void func_00275280(void *, void *);
void func_00275358(u8 *p, Mtx275 *out) {
    struct Grp275 *g = *(struct Grp275 **)(p + 0x2C);
    if (g) {
        if (*(u16 *)(p + 0x20) & 2)
            func_00274958(p);
        *out = g->m[g->cur];
    } else {
        func_00275280(p, out);
    }
}
