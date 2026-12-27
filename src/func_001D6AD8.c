#include "common.h"

extern s32 func_001E9000(void);
extern void func_002756A8(s32, s32);
extern void func_00249768(s32);
extern s32 func_001C8738(char *);
extern void func_001C8F70(s32);
extern void func_001C90B8(s32);
extern void func_002C6228(char *, char *, ...);
extern void func_00275280(s32, void *);
extern void func_0028C990(void *);
extern void func_0028DF00(void *, f32, f32, f32);
extern void func_0028BC98(void *);
extern void func_0028BB88(void *, void *);
extern void func_0028D7F8(void *, void *);
extern void func_0028BA40(void *, void *);
extern void func_0028D020(void *, void *);
extern void func_00274ED8(void *, void *, s32);
extern f32 D_002DAC58[];
extern char D_002EDE80[];
extern char D_002EDE98[];
extern s32 D_00326DC8[];
extern char *D_00326DD0[];
extern s32 D_00326DE4[];
extern f32 *D_00326DE8[];
extern s32 D_00326DEC[];

void func_001D6AD8(void) {
    char buf[0x40] __attribute__((aligned(16)));
    f32 mtx[16] __attribute__((aligned(16)));
    f32 vec[4] __attribute__((aligned(16)));
    s32 i;
    s32 n;

    if (func_001E9000() == 0) {
        func_002756A8(D_00326DC8[0], 1);
        func_00249768(D_00326DC8[0]);
    } else {
        func_002756A8(D_00326DC8[0], 0);
    }
    n = (s32)*D_00326DE8[0];
    if (D_00326DEC[0] != n) {
        D_00326DEC[0] = n;
        if (n != 0) {
            s32 j;
            func_001C8F70(func_001C8738(D_002EDE80));
            for (j = 0; j != 4; j++) {
                func_002C6228(buf, D_002EDE98, j + 1);
                func_001C90B8(func_001C8738(buf));
            }
        }
    }
    D_002DAC58[0] += 0.5f;
    func_00275280(D_00326DE4[0], buf);
    for (i = 0; i < 5; i++) {
        func_0028C990(mtx);
        func_0028DF00(mtx, 0.0f, 0.0f, D_002DAC58[0]);
        func_0028BC98(vec);
        func_0028BB88(vec, D_00326DD0[i] + 0xC0);
        func_0028D7F8(vec, mtx);
        mtx[12] = vec[0];
        mtx[13] = vec[1];
        mtx[14] = vec[2];
        func_0028BA40(&mtx[12], D_00326DD0[i] + 0xC0);
        func_0028D020(mtx, buf);
        func_00274ED8(D_00326DD0[i], mtx, 0);
    }
}
