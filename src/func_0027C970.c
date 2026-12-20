#include "common.h"

s32 func_0027C970(u32 *a) {
    u32 t = a[2];
    if (t == 9) goto yes;
    if (t < 9) goto no;
    if (t == 10) goto yes;
    if (t != 11) goto no;
yes:
    return 1;
no:
    return 0;
}
