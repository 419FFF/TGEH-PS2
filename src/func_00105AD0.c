#include "common.h"

extern void *func_0026DD50(int, int, int);
extern void func_0014DA68(void *, void *);
extern f32 *func_001C8248(void *, char *, int);
extern char D_002E43D0[];
void func_00105AD0(u8 *self) {
    u8 *o = func_0026DD50(0x2EC, 1, 1);
    int v = *(int *)(self + 0x130);
    *(u8 **)(self + 0x110) = o;
    *(int *)o = 0;
    *(int *)(o + 4) = v;
    func_0014DA68(self, o + 8);
    *(f32 *)(o + 0x2D8) = *func_001C8248(self, D_002E43D0, 0);
}

extern f32 D_002DAB30[];
extern void func_001C3310(void *);
void func_001017E0(u8 *p) {
    f32 t = *(f32 *)(p + 0x14);
    if (t != -1.0f) {
        t = t - D_002DAB30[0];
        *(f32 *)(p + 0x14) = t;
        if (t < 0.0f) {
            p[0x25] = 0;
            func_001C3310(p + 0x20);
        }
    }
}

f32 func_00101730(f32 a, f32 b) {
    f32 d = b - a;
    if (a <= b) {
        if (d >= 3.1415927f) d -= 6.2831855f;
    } else if (d <= -3.1415927f) d += 6.2831855f;
    return d;
}
