#include "common.h"

extern void strcpy(char *, char *);
extern char D_00338F30[];
extern f32 D_00339034[], D_00339038[], D_00339044[];
extern s32 D_00327A98[];
extern s32 *D_00339030[];
extern s32 D_003390A0[];
extern void func_00262468(s32);
extern void func_00274058(void *);
extern void func_0019BEC0(void);
extern s32 D_00338E58[];
extern void *D_00338E70[];
extern void func_0024E368(void);
extern void func_0024EE00(void);
extern void func_00256760(void *);

void func_00250A10(char *s) {
    strcpy(D_00338F30, s);
    D_00339034[0] = D_00339044[0] + D_00339038[0];
}

void func_002509A8(void) {
    if (D_00327A98[0] == 1 || D_00327A98[0] == 2) {
        func_00274058(*(void **)D_00339030[0][10]);
        func_00274058(D_00339030[0]);
        func_0019BEC0();
    } else {
        func_00262468(D_003390A0[0]);
    }
}

void func_0024EE30(void) {
    if (D_00338E58[0] != 0) {
        func_0024E368();
    }
    func_0024EE00();
    func_00256760(D_00338E70[0]);
    func_00256760(D_00338E70[1]);
    func_00256760(D_00338E70[2]);
}
