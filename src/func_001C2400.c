#include "common.h"

extern void func_002C5700(void *, s32, s32);
extern s32 func_00261D40(void *, s32);
extern s32 func_00262A00(s32, s32);
extern void func_001B0BF8(void);
extern char D_002EC840[];
extern s32 D_00315E74[];
extern u8 D_00315E80[];
typedef struct { s32 f0, f4, f8, fC[3], f18, f1C[3], f28, f2C, f30, f34[4], f44, f48, f4C, f50; } S316C80;
extern S316C80 D_00316C80;
extern s32 D_00316CD4[];
extern s32 D_00316CD8[];

void func_001B11F0(void) {
    s32 tex;
    D_00315E74[0] = 0;
    func_002C5700(D_00315E80, 0, 0xE00);
    D_00316CD4[0] = tex = func_00262A00(D_00316CD8[0] = func_00261D40(D_002EC840, 0), 0);
    D_00316C80.f0 = 2;
    D_00316C80.f4 = 2;
    D_00316C80.f8 = tex;
    D_00316C80.f18 = 3;
    D_00316C80.f28 = 1;
    D_00316C80.f2C = 1;
    D_00316C80.f30 = 0;
    D_00316C80.f48 = 0;
    D_00316C80.f44 = 0;
    D_00316C80.f4C = 2;
    D_00316C80.f50 = 0;
    func_001B0BF8();
}

typedef struct { u8 pad[0x2A]; u16 refs; } Tex1C24;
typedef struct { u8 pad[0x1414]; Tex1C24 *tex; s32 pad2; s32 buf; } Obj1C24;
extern s32 D_002DAB18[];
extern Obj1C24 *D_002DAB1C[];
extern void func_00262468(Tex1C24 *);
extern void func_002A7D98(s32);
extern void func_0026E310(void *);

void func_001C2400(void) {
    Obj1C24 *o = D_002DAB1C[0];
    if (o != 0) {
        o->tex->refs--;
        func_00262468(o->tex);
        func_002A7D98(D_002DAB1C[0]->buf);
        func_0026E310(D_002DAB1C[0]);
    }
    D_002DAB1C[0] = 0;
    D_002DAB18[0] = 0;
}
