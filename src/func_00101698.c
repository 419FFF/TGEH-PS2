#include "common.h"

void func_00101698(f32 *a) {
    while (*a < 0.0f) {
        *a += 6.2831853f;
    }
    while (*a >= 6.2831853f) {
        *a -= 6.2831853f;
    }
}
