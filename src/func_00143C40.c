#include "common.h"

/* identical to func_00101698 (matched), with its names changed by decompdecomp */
void func_00143C40(f32 *a) {
    while (*a < 0.0f) {
        *a += 6.2831853f;
    }
    while (*a >= 6.2831853f) {
        *a -= 6.2831853f;
    }
}
