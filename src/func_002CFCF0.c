#include "common.h"

/* identical to func_00286548 (matched), with its names changed by decompdecomp */
typedef struct { int count, max_count, init_count, wait, attr, opt; } SP_;
extern int CreateSema(SP_ *);
extern int WaitSema(int);
extern int PollSema(int);
extern int D_00351900[];
extern int D_002DD3FC[];
extern int D_00343EAC[];
extern void func_00286468(int);
extern void func_002868B0(int);
extern void func_002BB130(void);
extern void func_002BB4C0(int);

int func_002CFCF0(int a) {
    return D_00351900[a];
}

void func_00286560(int *p) {
    func_002BB130();
    func_002BB4C0(1);
    *(volatile int *)0x10003810 = 1;
    *(volatile int *)0x10003C10 = 1;
    *(volatile int *)0x10003820 = 6;
    *(volatile int *)0x10003C20 = 6;
    func_00286468(0);
    func_00286468(1);
    func_00286468(2);
    func_00286468(8);
    func_00286468(9);
    D_002DD3FC[0] = p[0xF];
    func_002868B0(p[0xD] & 0x700);
}

int func_002863F0(int a) {
    int r = 1;
    if (a) {
        WaitSema(D_00343EAC[0]);
    } else {
        r = ~PollSema(D_00343EAC[0]) != 0;
    }
    return r;
}

void func_002863A8(void) {
    SP_ s;
    s.max_count = 0xFF;
    s.init_count = 1;
    s.count = 1;
    s.wait = 0;
    s.attr = 0;
    s.opt = 0;
    D_00343EAC[0] = CreateSema(&s);
}
