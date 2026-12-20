#include "common.h"

/* identical to func_00188C18 (matched), with its names changed by decompdecomp */
extern s32 func_00257368(s32);
extern void func_00274058(s32);
extern s32 D_00310C38[];
extern s32 D_00310C48[];
extern void func_00260138(void *);
extern s32 *func_0026DD50(s32, s32, s32);
extern s32 func_00275700(void *);
extern void func_00250D30(void);
extern void func_00250D38(void);
extern s32 func_00261D40(void *, s32);
extern void func_00262468(s32);
extern void func_002757C0(s32);
extern void func_0018D980(void);
extern void func_0018D988(void);
extern s32 D_002DA328[];
extern char D_002EBA28[];
extern s32 D_0030DA68[];
extern s32 D_0030DA6C[];

void func_001AA4F0(void) {
    func_00257368(D_00310C38[1]);
    func_00274058(D_00310C38[0]);
    func_00257368(D_00310C48[1]);
    func_00274058(D_00310C48[0]);
}

void func_0018B698(void *a0, void *a1) {
    s32 *p = func_0026DD50(0x10, 1, 0);
    *(s32 **)((char *)a0 + 0x17C) = p;
    p[3] = 0;
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    *(s32 *)((char *)a1 + 0x120) = 1;
    *(s32 *)((char *)a1 + 0x11C) = 1;
    func_00260138(a0);
}

void func_0018E348(void) {
    if (D_002DA328[0] == 0) {
        s32 l[5];
        l[1] = (s32)func_0018D988;
        l[3] = (s32)func_0018D980;
        l[4] = 0;
        l[2] = 0;
        D_0030DA68[0] = func_00275700(l);
        func_00250D30();
        D_0030DA6C[0] = func_00261D40(D_002EBA28, 0);
        func_00250D38();
    }
    D_002DA328[0]++;
}

void func_0018E3D0(void) {
    if (--D_002DA328[0] == 0) {
        func_00262468(D_0030DA6C[0]);
        func_002757C0(D_0030DA68[0]);
    }
}
