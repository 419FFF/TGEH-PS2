#include "common.h"

typedef struct { f32 inv; f32 val; char pad[0x50]; } Item16A140;
typedef struct { char pad[0x4C]; u32 n; Item16A140 *items; } Obj16A140;

void func_0016A140(Obj16A140 *o, f32 f) {
    u32 i;

    for (i = 0; i < o->n; i++) {
        o->items[i].val = f;
        if (f > 0.0f) {
            o->items[i].inv = 1.0f / f;
        } else {
            o->items[i].inv = 0.0f;
        }
    }
}
