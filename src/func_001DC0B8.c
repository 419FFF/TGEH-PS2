#include "common.h"

extern char D_002EE850[];
extern s32 D_00320058[];
extern s8 D_003276F4[];
f32 *func_001C8248(s32, char *, s32);
void func_001DBFD0(s32, s32, s32, s32, s32);

void func_001DC0B8(void) {
    if (*func_001C8248(D_00320058[0], D_002EE850, 0) > 0.0f) {
        func_001DBFD0(0, 1, 2, 5, 6);
        func_001DBFD0(0, 1, 2, 5, 6);
    }
    if (*func_001C8248(D_00320058[0], D_002EE850, 0) > 1.0f) {
        func_001DBFD0(2, 1, 3, 5, 7);
        func_001DBFD0(2, 1, 3, 5, 7);
    }
    if (*func_001C8248(D_00320058[0], D_002EE850, 0) > 2.0f) {
        func_001DBFD0(0, 2, 3, 6, 7);
        func_001DBFD0(0, 2, 3, 6, 7);
    }
    D_003276F4[0] = -1;
}
