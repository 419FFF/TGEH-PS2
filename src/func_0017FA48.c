#include "common.h"

typedef struct { u8 pad0[0x105D]; s8 unk105D; s8 unk105E; } S17FA48;
extern S17FA48 D_00324528;
extern s32 D_0030D040;
extern s32 D_0030D044;
extern s32 D_0030D048;
extern s32 D_0030D04C;
void func_0017DDC8(s32);
void func_0017F828(s32);
void func_00286190(s16, s16);

void func_0017FA48(s32 arg0)
{
    if (arg0 != -2 && arg0 != -3) {
        if (arg0 == -1) {
            D_0030D048 = D_00324528.unk105D;
            D_0030D04C = D_00324528.unk105E;
            D_0030D040 = D_0030D048;
            D_0030D044 = D_0030D04C;
        } else if (arg0 & 0x40) {
            D_0030D048--;
        } else if (arg0 & 0x80) {
            D_0030D048++;
        } else if (arg0 & 0x10) {
            D_0030D04C--;
        } else if (arg0 & 0x20) {
            D_0030D04C++;
        } else if (arg0 & 4) {
            D_00324528.unk105D = D_0030D048;
            D_00324528.unk105E = D_0030D04C;
            func_0017DDC8(4);
        } else if (arg0 & 2) {
            D_0030D048 = D_0030D040;
            D_0030D04C = D_0030D044;
            func_0017DDC8(4);
        }
        func_00286190(D_0030D048, D_0030D04C);
    } else if (arg0 == -2) {
        func_0017F828(1);
    }
}
