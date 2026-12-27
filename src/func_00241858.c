#include "common.h"

s32 func_00167420(void);
void func_0024E568(s32, s32);

s32 func_00241858(s32 arg0, s32 *arg1) {
    if (func_00167420() != 0) {
        return 1;
    }
    func_0024E568(arg1[0], *(s32 *)arg1[3]);
    return 1;
}
