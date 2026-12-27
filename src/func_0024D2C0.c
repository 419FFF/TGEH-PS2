#include "common.h"

extern s32 D_002DC7B0[];
void func_0024CB50();
typedef struct { u8 pad0[0x80]; s32 unk80; } Snd24D;

void func_0024D2C0(Snd24D *p, s32 queue)
{
    if (D_002DC7B0[0] != 0 && p != 0) {
        p->unk80 = 0;
        func_0024CB50(p, queue);
    }
}
