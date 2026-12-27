#include "common.h"

typedef struct { int a; char pad[0x10]; } Slot;
typedef struct {
    int pad0[3];
    int unkC;
    int unk10;
    int want[8];
    Slot have[8];
    char padD4[0x1C44 - 0xD4];
    int unk1C44;
} Trace;
extern Trace D_0032AD40;

int func_002073C8(void)
{
    int ok = 1;
    int i;

    for (i = 0; i != 8; i++) {
        if (D_0032AD40.want[i] != D_0032AD40.have[i].a) {
            ok = 0;
        }
    }
    if (ok) {
        D_0032AD40.unkC = 1;
        D_0032AD40.unk1C44 = 1;
    }
    return ok;
}
