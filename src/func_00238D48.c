#include "common.h"

extern s32 D_00338748[];

s32 func_00238D48(void) {
    if (D_00338748[0] == 1) {
        D_00338748[0] = 0;
        return 1;
    }
    return 0;
}
