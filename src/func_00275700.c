#include "common.h"

typedef struct {
    s32 used;
    s32 w[6];
} Entry_275700;
extern Entry_275700 D_00341400[];
extern u32 D_00342200;

u32 func_00275700(Entry_275700 *src)
{
    u32 i;

    for (i = 0; i < D_00342200; i++) {
        if (D_00341400[i].used == 0) {
            break;
        }
    }
    if (i >= D_00342200) {
        i = D_00342200;
        D_00342200 = i + 1;
    }
    D_00341400[i] = *src;
    D_00341400[i].used = 1;
    return i;
}
