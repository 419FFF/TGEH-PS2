#include "common.h"

extern s32 D_002DA3F8[], D_002DA3FC[];
extern s32 D_003155B0[];
extern f32 D_0031560C[], D_00315610[];
extern s32 D_00327A88[];
extern void func_0028C990(f32 (*)[4]);
extern void func_002839D8(f32 (*)[4]);
extern void func_00277010(s32, f32 (*)[4]);
extern void func_0028AEB0(s32);
extern void func_002AAA48(s32 *);
extern void func_00297F38(s32, s32);
extern void func_001AF4A0(char *);
extern void func_00298840(void);

void func_001AFA68(void) {
    f32 info[4][4];
    f32 mtx[4][4];
    char *entry = (char *)D_002DA3F8[0];
    s32 i;

    if (D_002DA3FC[0] != 0) {
        func_0028C990(mtx);
        func_002839D8(mtx);
        func_00277010(D_00327A88[0], info);
        D_0031560C[0] = info[0][0];
        D_00315610[0] = info[0][2];
        func_0028AEB0(0);
        func_002AAA48(D_003155B0);
        func_00297F38(3, 7);
        for (i = 0; i < D_002DA3FC[0]; i++) {
            func_001AF4A0(entry);
            entry += 0x1C;
        }
        func_00298840();
        func_0028AEB0(1);
    }
}
