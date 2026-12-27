#include "common.h"

extern s32 D_00320058;
extern char D_002F1C40[];
extern char D_002F1A30[];
extern f32 *func_001C8248(s32, char *, s32);
extern void func_001D34B0(s32, s32);

void func_001F1408(void) {
    s32 n;

    func_001D34B0(0, 0);
    if (*func_001C8248(D_00320058, D_002F1C40, 0) == 0.0f) {
        return;
    }
    if (*func_001C8248(D_00320058, D_002F1A30, 0) == 3.0f) {
        return;
    }
    n = *func_001C8248(D_00320058, D_002F1A30, 0);
    if (n) {
        func_001D34B0(1, n);
    }
}
