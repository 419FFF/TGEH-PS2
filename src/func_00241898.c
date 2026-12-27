#include "common.h"

s32 func_00167420(void *);
void func_0024E6F0(s32);
s32 func_00241898(void *ctx, s32 *args) {
    if (func_00167420(ctx) != 0) {
        return 1;
    }
    func_0024E6F0(args[0]);
    return 1;
}
