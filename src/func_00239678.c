#include "common.h"

typedef struct { f32 m[4][4]; } M239678 __attribute__((aligned(16)));
extern s32 D_003387F0;
extern s32 D_003387F8;
extern s32 D_00338804;
extern s32 D_0033880C;
s32 func_001E8CB0(s32);
void func_0028C990(M239678 *);
void func_002839D8(M239678 *);
void *func_002C5700(void *, s32, u32);
void func_002AAA48(s32 *);
void func_002A81A8(s32, s32, s32);

void func_00239678(void) {
    s32 t[21];
    M239678 m;

    if (func_001E8CB0(5) == 0) {
        func_0028C990(&m);
        func_002839D8(&m);
        func_002C5700(t, 0, 0x54);
        t[10] = 4;
        t[11] = 5;
        t[1] = t[0] = 2;
        t[2] = D_0033880C;
        t[6] = 3;
        t[18] = 0;
        t[17] = 0;
        t[19] = 0;
        func_002AAA48(t);
        if (D_003387F8 != 0) {
            func_002A81A8(D_00338804, D_003387F0, 0);
        }
    }
}
