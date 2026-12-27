#include "common.h"

typedef struct { s32 w[9]; } S_0026AD68;

s32 func_0026AD68(S_0026AD68 *p) {
    S_0026AD68 s = *p;
    s32 x;

    if (s.w[0] & 0x20) {
        return 8;
    }
    if (s.w[0] & 0x40) {
        return 4;
    }
    x = s.w[7] | s.w[1] | s.w[3] | s.w[5];
    if (x & 0xFFFF0000) {
        return 0x20;
    }
    if (x & 0xFF00) {
        return 0x10;
    }
    return 8;
}
