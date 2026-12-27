#include "common.h"

typedef struct { s32 v[9]; } Info26C;
typedef struct { u8 pad[0xE0]; s32 unkE0; Info26C info; } Obj26C;
typedef struct { u8 pad[0x20]; u16 hidden : 1; } T26C;
typedef struct N26C { T26C *obj; u16 pad4; u16 flags; s32 pad8; struct N26C *next; } N26C;
extern s32 D_002DCEAC[];
extern T26C *D_00340318[];
extern s32 D_00340300[];
extern Obj26C *func_00273E00(s32, s32, s32);
extern s32 func_0028A790(Info26C *);
extern void func_0028A810(s32, Info26C *);

void func_0026C650(s32 n) {
    D_002DCEAC[0] -= n;
}

s32 func_0026C5E0(u8 *a) {
    N26C *p;
    s32 n = 0;

    for (p = *(N26C **)(a + 0x34); p != NULL; p = p->next) {
        if (!(p->flags & 0x10)) {
            T26C *o = p->obj;
            if (!o->hidden) {
                n++;
                D_00340318[D_002DCEAC[0]++] = o;
            }
        }
    }
    return n;
}

void func_0026C540(Obj26C *obj, Info26C *info) {
    func_0028A810(obj->unkE0, info);
    obj->info = *info;
}

Obj26C *func_0026C4A8(s32 arg0, Info26C *info) {
    Obj26C *obj;

    obj = func_00273E00(arg0, D_00340300[0], 0x110);
    obj->unkE0 = func_0028A790(info);
    obj->info = *info;
    return obj;
}
