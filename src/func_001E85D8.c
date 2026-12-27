#include "common.h"

extern void func_001E6DB0(s32, s32);
extern s32 D_002DAD8C[];
extern s32 D_002DAD94[];
extern s32 D_002DAD74[];
extern void func_001D3080(s32);
extern void func_001CD5F8(s32);
extern void func_0024AF20(void);
typedef struct { char pad[0x1C]; char **unk1C; } S_D_00320058_lvl;
extern S_D_00320058_lvl *D_00320058[];
extern s32 func_002C7DC8(const char *, const char *);
extern void func_001F86D0(void);
extern void func_00208B28(void);
extern void func_001EFCE0(void);
extern s32 func_001E8CB0(s32);
extern void func_00240510(void *, const char *);
extern void func_00229370(void);
extern void func_001F6848(void);
extern void func_001E7F90(s32);
extern void func_001E7FB0(s32);
extern void func_001E7FD0(s32);
extern void func_001E7FF0(s32);

s32 func_001E7CF8(s32 arg0) {
    func_001E6DB0(arg0, 7);
    return D_002DAD8C[0];
}

void func_001E7EA0(s32 arg0) {
    func_001E6DB0(arg0, 5);
    func_001E7CF8(arg0);
    D_002DAD94[0] = 1;
    func_001D3080(0);
    func_001CD5F8(1);
    func_0024AF20();
}

void func_001E7EF8(void) {
    if (func_002C7DC8(*D_00320058[0]->unk1C, "mgl1_bronco.lvl") == 0) {
        func_001F86D0();
    }
    if (func_002C7DC8(*D_00320058[0]->unk1C, "mgl2_hellcube.lvl") == 0) {
        func_00208B28();
    }
    if (func_002C7DC8(*D_00320058[0]->unk1C, "mgl5_benhim.lvl") == 0) {
        func_001EFCE0();
    }
}

void func_001E85D8(void) {
    if (func_001E8CB0(0xC)) {
        func_00240510(D_00320058[0], "DragonTeeth_Down");
        func_00229370();
    }
    if (func_001E8CB0(9)) {
        func_00240510(D_00320058[0], "Bride_Reset");
        func_001F6848();
    }
    D_002DAD94[0] = 1;
    func_001E7FF0(0);
    func_001E7EA0(D_002DAD74[0]);
    func_001E7F90(0);
    func_001E7FB0(0);
    func_001E7FD0(0);
}
