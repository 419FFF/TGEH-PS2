#include "common.h"

extern int WaitSema(int);
extern int PollSema(int);
extern int D_002DD3FC[];
extern int D_00343EAC[];
extern void func_00286468(int);
extern void func_002868B0(int);
extern void func_002BB130(void);
extern void func_002BB4C0(int);

void func_00286560(int *p) {
    volatile int *a = (volatile int *)0x10003810;
    volatile int *b = (volatile int *)0x10003C10;
    volatile int *c = (volatile int *)0x10003820;
    volatile int *d = (volatile int *)0x10003C20;
    func_002BB130();
    func_002BB4C0(1);
    *a = 1;
    *b = 1;
    *c = 6;
    *d = 6;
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
        r = PollSema(D_00343EAC[0]) != -1;
    }
    return r;
}
