#include "common.h"

typedef struct { s32 id; s32 state; s32 unk8[3]; } Slot_1EADF0;
typedef struct { u8 unk0[0x1560]; Slot_1EADF0 slots[3][3]; } Data_1EADF0;
void func_0013E550(s32);
void func_001E90C8(void);

void func_001EADF0(s32 a) {
    Data_1EADF0 *d = (Data_1EADF0 *)D_00327E20[0];
    s32 r;
    s32 s;

    for (r = 0; r < 3; r++) {
        for (s = 0; s < 3; s++) {
            if (d->slots[r][s].id == a && s == 0) {
                d->slots[r][0].state = 1;
                d->slots[r][1].state = 2;
                d->slots[r][2].state = 2;
                func_0013E550(1);
                func_001E90C8();
            }
        }
    }
}
