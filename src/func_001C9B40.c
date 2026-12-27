#include "common.h"

typedef struct { char p0[0x105D]; u8 f105D; u8 f105E; char p105F; u16 f1060; u8 f1062; u8 f1063; } Cfg1C9B40;
extern Cfg1C9B40 D_00324528;
extern u8 D_00327AA0[];
extern Cfg1C9B40 *D_00327BB8;

void func_001C9B40(void) {
    D_00327BB8->f1062 = D_00327AA0[0];
    D_00327BB8->f1063 = D_00327AA0[2];
    D_00327BB8->f1060 = D_00324528.f1060;
    D_00327BB8->f105D = D_00324528.f105D;
    D_00327BB8->f105E = D_00324528.f105E;
}
