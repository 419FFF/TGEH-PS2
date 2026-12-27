#include "common.h"

typedef struct { u8 pad[0x74]; s32 state; } UnkD326300;
extern UnkD326300 D_00326300;

void func_001D2C70(s32 arg0) {
    if (arg0 == 0) {
        if (D_00326300.state != 0) {
            D_00326300.state = 3;
        }
    } else {
        if (D_00326300.state != 1) {
            D_00326300.state = 2;
        }
    }
}
