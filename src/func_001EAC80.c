#include "common.h"

extern char D_002F1258[];
extern char D_002F1268[];
f32 *func_001C8248(void *a, const char *name, s32 c);
typedef struct { void *anim; char pad4[0x11C]; f32 unk120; f32 unk124; } Obj_001EAC80;
void func_001EAC80(Obj_001EAC80 *obj) {
    obj->unk120 = *func_001C8248(obj->anim, D_002F1258, 0);
    obj->unk124 = *func_001C8248(obj->anim, D_002F1268, 0);
}

extern char D_002F11A0[], D_002F11C8[], D_002F11D8[], D_002F1200[];
extern s32 D_00327E20[];
s32 func_001C8008(char *);
void func_00240510(s32, char *);
void func_001E9F00(void);
void func_0013E550(s32);
void func_0016DBE8(void);
void func_0026E310(s32);
void func_00249870(s32);
void func_001EC818(void) {
    func_00240510(func_001C8008(D_002F11A0), D_002F11C8);
    func_00240510(func_001C8008(D_002F11D8), D_002F11C8);
    func_00240510(func_001C8008(D_002F1200), D_002F11C8);
    func_001E9F00();
    func_0013E550(0);
    func_0016DBE8();
    func_0026E310(D_00327E20[0]);
    func_00249870(0);
}

extern s32 D_002DADC0[], D_002DADC4[], D_002DADC8[], D_002DADCC[], D_002DAD74[];
void func_001E7CF8(void);
void func_001E6DB0(s32, s32);
void func_001E8EC8(s32 arg0) {
    func_001E7CF8();
    if (arg0 == 0x13 && D_002DADC0[0] == 0)
        D_002DADC0[0] = 1;
    if (arg0 == 0x15 && D_002DADC4[0] == 0)
        D_002DADC4[0] = 1;
    if (arg0 == 0x14 && D_002DADC8[0] == 0)
        D_002DADC8[0] = 1;
    if (arg0 == 0x12 && D_002DADCC[0] == 0) {
        func_001E6DB0(0x12, 0xC);
        D_002DADCC[0] = 1;
    }
}

s32 func_001E8CB0(s32 arg0) {
    if (arg0 == 0x13) return D_002DADC0[0];
    if (arg0 == 0x14) return D_002DADC8[0];
    if (arg0 == 0x15) return D_002DADC4[0];
    if (arg0 == 0x12) return D_002DADCC[0];
    return D_002DAD74[0] == arg0;
}
