#include "common.h"

typedef struct { u8 start; u8 count; u8 cur; u8 flags; } Anim1C3320;
void func_001C3320(Anim1C3320 *a) {
    if (a->cur < a->start) {
        a->flags |= 2;
    } else if (a->cur < a->count + a->start) {
        a->flags &= ~2;
    }
    a->cur++;
    if (a->cur == a->count + a->start) {
        a->cur = 0;
    }
}
