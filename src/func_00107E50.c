#include "common.h"

typedef struct { s32 id; char pad[0x9C]; } E107E50;
s32 func_00107E50(s32 id) {
    E107E50 *e = (E107E50 *)(D_00327E20[0] + 0x1B30);
    s32 i;

    for (i = 0; i < 20; i++) {
        if (e[i].id == id) {
            return i;
        }
    }
    return -1;
}
