#include "common.h"

typedef struct { u8 pad0[0x1D04]; void *unk1D04; } S_4368;
extern S_4368 D_0032AD40;
extern void func_00257368(void *);

void func_00204368(void) {
    func_00257368(D_0032AD40.unk1D04);
    D_0032AD40.unk1D04 = NULL;
}
