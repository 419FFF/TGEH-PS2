#include "common.h"

s32 func_0011A088(u8 *);

void func_00251520(s32 *p, s32 n, s32 unused, s32 v) {
    u8 c;
    p[0] = v;
    if (!(n & 1)) {
        n++;
    }
    if (n > 25) {
        n = 25;
    }
    c = n;
    p[9] = func_0011A088(&c);
    p[2] = c;
}
