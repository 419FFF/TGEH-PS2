#include "common.h"

extern f32 D_002DAB30[];
typedef struct { u8 pad[0x48]; f32 unk48; u8 pad4c[0x854-0x4c]; s32 unk854; s32 unk858; u8 pad85c[0x888-0x85c]; f32 unk888; } S8220;
extern S8220 D_00328220;
extern void func_001E8708(void), func_001E8778(void), func_001EE8E8(s32), func_001EE960(s32), func_001EEA70(void);
extern s32 func_001ECBF0(void);

void func_001EEAD0(void) {
    s32 i;

    D_00328220.unk888 -= D_002DAB30[0];
    D_00328220.unk48 += D_002DAB30[0];
    if (D_00328220.unk888 < 0.0f) {
        D_00328220.unk888 = 0.0f;
    }
    switch (D_00328220.unk858) {
    case 0:
        break;
    case 1:
        for (i = 0; i < 4; i++) {
            func_001EE8E8(i);
            func_001EE960(i);
        }
        D_00328220.unk854 = func_001ECBF0();
        if (D_00328220.unk854 >= 0) {
            if (D_00328220.unk854 == 0) {
                func_001EEA70();
                func_001E8708();
            } else {
                func_001EEA70();
                func_001E8778();
            }
        }
        break;
    }
}
