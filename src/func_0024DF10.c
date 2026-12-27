#include "common.h"

void *func_0026DD50(int, int, int);
void func_00288C08(void *);
s32 func_00261D40(s32, s32);
s32 func_00262A00(s32, s32);
s32 func_002A56F8(s32, f32);
extern void *D_002DACE4;
extern char D_002F8B10[];

typedef struct { s32 a; s32 b; } S24DF10;

S24DF10 *func_0024DF10(s32 arg0) {
    S24DF10 *o = func_0026DD50(8, 1, 1);
    func_00288C08(D_002DACE4);
    o->a = func_00261D40(arg0, 0);
    o->b = func_002A56F8(func_00262A00(o->a, 1), 1.0f);
    func_00288C08(D_002F8B10);
    return o;
}
