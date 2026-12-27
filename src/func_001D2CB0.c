#include "common.h"

typedef struct { u8 pad[0x74]; s32 state; s32 unk78; f32 timer; } UnkD3261F0;
extern UnkD3261F0 D_003261F0;

void func_001D2CB0(s32 arg0) {
    if (arg0 == 0) {
        if (D_003261F0.state != 0) {
            D_003261F0.state = 3;
        }
    } else {
        if (D_003261F0.state != 1) {
            D_003261F0.state = 2;
        } else {
            D_003261F0.timer = 10.0f;
        }
    }
}
