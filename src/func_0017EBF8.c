#include "common.h"

typedef struct {
    u8 pad0[0x105C];
    u8 unk105C;
    s8 unk105D;
    s8 unk105E;
    u8 pad105F;
    u16 unk1060;
    s8 unk1062;
    s8 unk1063;
    u8 pad1064[8];
} Save_17EBF8;
extern Save_17EBF8 D_00324528;
extern Save_17EBF8 *D_00327BB8;
extern s32 D_0030D104, D_0030D108, D_0030D10C, D_0030D240, D_0030D244, D_0030D29C, D_00327A94;
void func_0024DFE0(s32);
void func_001E2B78(s32, s32);
void func_001C9910(Save_17EBF8 *);
s32 func_00178878(void);

void func_0017EBF8(s32 arg0)
{
    if (arg0 == -1) {
        func_0024DFE0(D_0030D108);
        func_0024DFE0(D_0030D10C);
        func_001E2B78(D_0030D29C, 1);
        {
            s32 a = D_00324528.unk1062;
            s32 b = D_00324528.unk1063;
            u16 e = D_00324528.unk1060;
            s32 c = D_00324528.unk105D;
            s32 d = D_00324528.unk105E;

            func_001C9910(&D_00327BB8[D_0030D29C]);
            D_00324528.unk1062 = a;
            D_00324528.unk1063 = b;
            D_00324528.unk1060 = e;
            D_00324528.unk105D = c;
            D_00324528.unk105E = d;
        }
        D_0030D104 = 0x12;
    }
    if (arg0 == -3 && D_0030D240 == D_0030D244 && func_00178878() == 0xB) {
        D_00327A94 = D_00327BB8[D_0030D29C].unk105C;
    }
}
