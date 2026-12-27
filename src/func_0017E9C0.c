#include "common.h"

typedef struct { char *text; s32 value; s32 unk8; } Entry17E;
extern Entry17E *D_0030D250[];
extern s8 *D_00327BB8;
extern char D_002EB270[];
extern s32 D_0030D238;
extern s32 D_0030D248;
extern void func_0017BB98(char **, char *);
extern void func_0017DDC8(s32);
extern char *func_001E1720(const char *);
extern s32 func_002C5A88(const char *, const char *);

void func_0017E9C0(s32 arg0) {
    if (arg0 == -1) {
        if (D_00327BB8[0] != 0)
            func_0017BB98(&D_0030D250[10][2].text, (char *)D_00327BB8);
        else
            func_0017BB98(&D_0030D250[10][2].text, func_001E1720(D_002EB270));
        if (D_00327BB8[0x106C] != 0)
            func_0017BB98(&D_0030D250[10][3].text, (char *)D_00327BB8 + 0x106C);
        else
            func_0017BB98(&D_0030D250[10][3].text, func_001E1720(D_002EB270));
        if (D_00327BB8[0x20D8] != 0)
            func_0017BB98(&D_0030D250[10][4].text, (char *)D_00327BB8 + 0x20D8);
        else
            func_0017BB98(&D_0030D250[10][4].text, func_001E1720(D_002EB270));
    } else if (arg0 < -3 || arg0 > -1) {
        if (arg0 & 4) {
            if (func_002C5A88(func_001E1720(D_002EB270), D_0030D250[10][D_0030D248].text) == 0) {
                D_0030D250[10][D_0030D248].value = 0xC;
                D_0030D238 = D_0030D248 - 2;
            } else {
                D_0030D250[10][D_0030D248].value = 0xB;
                D_0030D238 = D_0030D248 - 2;
            }
            func_0017DDC8(4);
        } else if (arg0 & 2) {
            func_0017DDC8(2);
        }
    }
}
