#include "common.h"

typedef struct { u8 pad[0x1E0]; s32 state; s32 unk1E4; f32 timer; } UnkD325E10;
extern UnkD325E10 D_00325E10;

void func_001D2AB0(s32 arg0) {
    if (arg0 == 0) {
        if (D_00325E10.state != 0) {
            D_00325E10.state = 3;
        }
    } else {
        if (D_00325E10.state != 1) {
            D_00325E10.state = 2;
        } else {
            D_00325E10.timer = 10.0f;
        }
    }
}
