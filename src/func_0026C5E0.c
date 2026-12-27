#include "common.h"

typedef struct { u8 pad[0x20]; u16 flags; } T26C;
typedef struct N26C { T26C *obj; u16 pad4; u16 flags; s32 pad8; struct N26C *next; } N26C;
extern s32 D_002DCEAC;
extern T26C *D_00340318[];

s32 func_0026C5E0(u8 *a) {
    N26C *p;
    s32 n = 0;

    for (p = *(N26C **)(a + 0x34); p != NULL; p = p->next) {
        if (!(p->flags & 0x10)) {
            T26C *o = p->obj;
            s32 vis = !(o->flags & 1);
            if (vis) {
                n++;
                D_00340318[D_002DCEAC++] = o;
            }
        }
    }
    return n;
}
