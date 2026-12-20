#include "common.h"

f32 func_00101730(f32, f32);
f32 func_00143E10(f32, f32);

f32 func_00141418(f32 *arg0, void *arg1, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f2;

    temp_f0_2 = func_00143E10(*(f32 *)arg1, *(f32 *)((u8 *)arg1 + 8));
    temp_f0 = func_00101730(*arg0, temp_f0_2);

    if (fparg0 < temp_f0) {
        *arg0 += fparg0;
        return fparg0;
    } else {
        temp_f2 = -fparg0;
        if (temp_f0 < temp_f2) {
            *arg0 -= fparg0;
            return temp_f2;
        }
        *arg0 = temp_f0_2;
        return temp_f0;
    }
}
