#include "common.h"

extern s32 D_00327860[], D_003278C8[], D_003278CC[], D_003278D0[], D_003278D4[], D_003278D8[];
extern s32 D_00338B10[];
typedef struct { u8 pad[0x20]; u16 flags; } Obj308;
extern Obj308 *D_003278DC[];
extern void func_00249768(s32);
extern void func_001DCC08(void);
extern void func_002756A8(s32, s32);

void func_001DD308(void) {
    func_00249768(D_00327860[0]);
    func_001DCC08();
    if (--D_003278D4[0] == 0) {
        D_003278D4[0] = 0x78;
        D_003278D0[0] = !D_003278D0[0];
        if (!D_003278D0[0]) {
            func_002756A8(D_003278C8[0], 0);
            func_002756A8(D_003278CC[0], 1);
        } else {
            func_002756A8(D_003278C8[0], 1);
            func_002756A8(D_003278CC[0], 0);
        }
    }
    if (D_00338B10[0] == D_003278D8[0]) {
        D_003278DC[0]->flags |= 1;
    } else {
        D_003278DC[0]->flags &= ~1;
    }
}
