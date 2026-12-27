#include "common.h"

typedef struct { char pad[0x98]; s32 unk98; } Obj246670;
typedef struct { Obj246670 *obj; char pad[8]; s32 *unkC; } Arg246670;
void func_001B3A48(Obj246670 *, s32, f32);
s32 func_00259C20(s32, s32);

s32 func_00246670(s32 unused, Arg246670 *arg) {
    func_001B3A48(arg->obj, func_00259C20(arg->obj->unk98, *arg->unkC), 0.0f);
    return 1;
}

typedef struct { char pad[0x30]; } E2527B8;
E2527B8 *func_0026E1B0(E2527B8 *, s32, s32, s32);
extern s32 D_00339190;
extern E2527B8 *D_00339194;

E2527B8 *func_002527B8(void) {
    D_00339194 = func_0026E1B0(D_00339194, (D_00339190 + 1) * 0x30, 1, 1);
    D_00339190++;
    return &D_00339194[D_00339190 - 1];
}
