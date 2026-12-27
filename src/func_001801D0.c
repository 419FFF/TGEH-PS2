#include "common.h"

typedef struct { u8 pad0[2]; s16 vol; u8 pad4[2]; u8 changed; u8 pad7[9]; } S_1801D0;
extern S_1801D0 D_00327AA0;
extern s32 D_0030D060, D_0030D064;
extern u8 D_0032558B;
void func_0017DDC8(s32);
void func_0017FDB8(s32);
void func_00249D70(f32);

void func_001801D0(s32 cmd) {
    if (cmd != -2 && cmd != -3) {
        if (cmd == -1) {
            D_0030D064 = D_0030D060 = D_00327AA0.vol;
        } else if (cmd & 0x40) {
            D_0030D064--;
        } else if (cmd & 0x80) {
            D_0030D064++;
        } else if (!(cmd & 4)) {
            if (cmd & 2) {
                func_0017DDC8(4);
                func_00249D70(D_0030D060 * 0.1f);
                return;
            }
        } else {
            D_00327AA0.vol = D_0030D064;
            D_00327AA0.changed = 1;
            D_0032558B = D_0030D064;
            func_0017DDC8(4);
        }
        if (D_0030D064 < 0) {
            D_0030D064 = 0;
        } else if (D_0030D064 > 10) {
            D_0030D064 = 10;
        }
        func_00249D70(D_0030D064 * 0.1f);
    } else if (cmd == -2) {
        func_0017FDB8(D_0030D064);
    }
}
