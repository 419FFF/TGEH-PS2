#include "common.h"

typedef struct { char p0[0xE0]; s32 fE0; } P110;
typedef struct { char p0[0x2C]; s32 *f2C; } P2C;
typedef struct { char p0[0x13]; u8 type; char p1[0x18]; P2C *f2C; char p2[0xE0]; P110 *f110; } O98;

s32 func_001C9818(O98 *o) {
    s32 *q;
    if (o->type == 4 || o->type == 0x34) {
        return o->f110->fE0;
    }
    q = o->f2C->f2C;
    if (q != 0) {
        return *q;
    }
    return 0;
}

typedef struct { char p0[0x1058]; u16 f1058; u8 f105A, f105B, f105C, f105D, f105E, f105F; u16 f1060; u8 f1062, f1063; } Pad;
extern Pad D_00324528;
extern u8 D_00327AA0[];
extern Pad *D_00327BB8[];

void func_001C9B40(void) {
    D_00327BB8[0]->f1062 = D_00327AA0[0];
    D_00327BB8[0]->f1063 = D_00327AA0[2];
    D_00327BB8[0]->f1060 = D_00324528.f1060;
    D_00327BB8[0]->f105D = D_00324528.f105D;
    D_00327BB8[0]->f105E = D_00324528.f105E;
}

s32 func_001CA358(void) {
    if (D_00324528.f105A & 1) {
        return 0xFFFF;
    }
    return D_00324528.f1058;
}
