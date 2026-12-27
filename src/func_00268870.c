#include "common.h"

s32 func_0027C4A0(s32, s32);
typedef struct { char pad0[0x50]; s32 n; s32 *list; } O268870;

s32 func_00268870(O268870 *o, s32 key) {
    s32 i;
    for (i = 0; i < o->n; i++) {
        if (func_0027C4A0(o->list[i], key) == 0) {
            return o->list[i];
        }
    }
    return 0;
}
