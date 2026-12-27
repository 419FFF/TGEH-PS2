#include "common.h"

s32 func_0011A6E8(void *, s32, s32);

s32 func_0011A880(void *arg0, s32 *path, s32 num) {
    s32 out[256];
    s32 i;
    s32 count;
    s32 j;

    out[0] = path[0];
    i = 0;
    count = 1;
    num--;
    do {
        j = i + 11;
        if (num < j) {
            j = num;
        }
        for (;;) {
            if (func_0011A6E8(arg0, path[i], path[j])) {
                i = j;
                out[count++] = path[j];
                break;
            }
            j--;
            if (j == i) {
                return count;
            }
        }
    } while (i != num);
    for (i = 0; i != count; i++) {
        path[i] = out[i];
    }
    return count;
}
