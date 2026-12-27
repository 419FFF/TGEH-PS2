#include "common.h"

typedef struct { char pad0[0x10]; short unk10; char pad12[6]; } E16C638;
typedef struct { char pad0[0x10]; E16C638 *unk10; } O16C638;
extern unsigned int D_0030A44C;
extern float D_0030A438, D_0030A43C, D_0030A440, D_0030A444, D_0030A450;
extern int D_0030A448;
extern O16C638 *D_0031BEC4;
extern int D_003279F0, D_00327A4C;
extern void func_0016B140(void);
extern void func_0016B3B0(void);
extern void func_001DD3E8(int, int);

void func_0016C638(void)
{
    switch (D_0030A44C) {
    case 1:
        func_0016B140();
        D_0030A44C = 2;
        break;
    case 2:
        D_0030A450 += 0.05f;
        if (D_0030A450 > 1.0f)
            D_0030A450 = 1.0f;
        D_0030A43C = D_0030A438;
        D_0030A438 -= 1.5f;
        if (D_0030A448) {
            D_0030A43C = 0.0f;
            D_0030A438 = 0.0f;
            D_0030A440 = 0.0f;
            D_0030A444 = 0.0f;
            D_0030A44C = 6;
            D_0030A448 = 0;
        }
        break;
    case 6:
        D_0030A43C = D_0030A438;
        D_0030A438 += 1.5f;
        if (D_0030A43C > 30.0f) {
            D_0030A444 = D_0030A440;
            D_0030A440 += 1.5f;
        }
        if (D_0030A448) {
            if (D_0031BEC4 && (D_0031BEC4->unk10[D_00327A4C].unk10 || D_0031BEC4->unk10[D_003279F0].unk10))
                D_0030A44C = 5;
        }
        if (D_0030A448 && !D_0031BEC4)
            D_0030A44C = 5;
        break;
    case 4:
        break;
    case 5:
        D_0030A450 -= 0.1f;
        if (D_0030A450 < 0.0f) {
            D_0030A450 = 0.0f;
            D_0030A44C = 3;
        }
        break;
    case 3:
        func_0016B3B0();
        D_0030A44C = 4;
        func_001DD3E8(0xB, 0);
        break;
    }
}
