#include "common.h"

u32 func_001C5B20(void);

static inline s32 randomBelow(u32 n) {
    return func_001C5B20() % n;
}

s32 func_001C5C10(u32 max, s32 avoid) {
    s32 x;
    if (max < 2) {
        x = 0;
    } else {
        do {
            x = randomBelow(max);
        } while (avoid == x);
    }
    return x;
}
