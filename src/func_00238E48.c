#include "common.h"

extern s32 D_002DC24C[];
extern s32 D_00338748[];
extern s32 D_00338720[];
extern s32 D_0033874C[];
extern s32 D_00338778[];
extern s32 D_003387B4[];
extern s32 D_003387B8[];
extern s32 D_003387BC[];
extern s32 D_003279D8[];
extern s32 D_00327A50[];
void func_00250D30(void);
void func_00250D38(void);
void func_00262468(s32);
void func_00274058(s32);
typedef struct { char pad[0x10]; s16 unk10; char pad2[6]; } Ent_2310F8;
typedef struct { char pad[0x10]; Ent_2310F8 *unk10; } Obj_2310F8;
Obj_2310F8 *func_001E2078(void);

void func_00238E48(void) {
    D_002DC24C[0] = -1;
}

s32 func_00238D48(void) {
    if (D_00338748[0] != 1) {
        return 0;
    }
    D_00338748[0] = 0;
    return 1;
}

void func_00234088(void) {
    func_00250D30();
    func_00262468(D_003387B4[0]);
    func_00262468(D_003387B8[0]);
    func_00262468(D_003387BC[0]);
    func_00250D38();
    func_00274058(D_00338778[0]);
    func_00274058(D_00338778[1]);
    func_00274058(D_0033874C[0]);
    func_00274058(D_00338720[0]);
}

s32 func_002310F8(void) {
    s32 ret = 0;
    Ent_2310F8 *t = func_001E2078()->unk10;
    if (t[D_003279D8[0]].unk10 != 0 || t[D_00327A50[0]].unk10 != 0) {
        ret = 1;
    }
    return ret;
}
