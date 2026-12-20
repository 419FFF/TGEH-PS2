#include "common.h"

/* identical to func_00197808 (matched), with its names changed by decompdecomp */
typedef struct { void *a; void *b; int c; } Pair;
extern Pair D_0030E760;
extern int D_0030E75C;
extern int D_0031BF64;
typedef struct { unsigned n; int ids[1]; } Tbl;
extern Tbl *D_002DA370;
extern void func_00257368(void *);
extern void func_00274058(void *);
extern void func_00275280(int, void *);
extern void func_00274298(void *, int);
extern void func_00274ED8(void *, void *, int);
extern void func_002751D8(void *);
extern char *func_0023F970(int);
extern void func_00274660(int, void *, int);
extern void func_00260930(void *, void *);
extern void func_00260138(void *);

void func_00198800(void) {
    func_00257368(D_0030E760.b);
    func_00274058(D_0030E760.a);
}

void func_00197840(char *arg) {
    char buf[0x40];
    if (D_0030E75C == 0) {
        char *o;
        int *p;
        func_00275280(*(int *)(arg + 0x2C), buf);
        o = D_0030E760.a;
        p = *(int **)(o + 0x2C);
        if (p) func_00274298(o, *p);
        func_00274ED8(D_0030E760.a, buf, 0);
        func_002751D8(D_0030E760.a);
        func_00274660(*(int *)(func_0023F970(*(int *)(arg + 0x2C)) + 0xE0), D_0030E760.a, 8);
        func_00260930(D_0030E760.b, arg);
        func_00260138(D_0030E760.b);
        D_0030E75C = 1;
    }
}

void func_001974B8(char *a, int b) {
    if (*(int *)(a + 0x4C) == 0) {
        unsigned n = *(unsigned *)(a + 0x15C);
        unsigned i = 0;
        if (n) {
            char *p = *(char **)(a + 0x160);
            if (*(float *)(p + 0x20) == 0.0f) {
                p += 0x20;
                i++;
                while (i < n) {
                    p += 0x58;
                    if (*(float *)p != 0.0f) break;
                    i++;
                }
            }
        }
        if (i == n) {
            func_00274298((void *)*(int *)(func_0023F970(b) + 0xE0), (int)D_0030E760.a);
            func_00274660(D_0031BF64, D_0030E760.a, 8);
            D_0030E75C = 0;
        }
    }
}

char *func_001966E0(int id) {
    if (D_002DA370) {
        unsigned n = D_002DA370->n;
        unsigned i;
        for (i = 0; i < n; i++) {
            if (D_002DA370->ids[i] == id)
                return (char *)D_002DA370 + i * 0x30 + 0x670;
        }
    }
    return 0;
}
