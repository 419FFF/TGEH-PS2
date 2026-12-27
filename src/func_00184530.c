#include "common.h"

typedef struct { char p[0x10]; f32 x; f32 prev; } S184530;
extern f32 D_002DAB30;
extern void func_00260968(void *);
extern void func_0025E7B0(void *, f32);
void func_00184530(char *self, void *a1, char *p)
{
    S184530 *o;
    func_00260968(self);
    o = *(S184530 **)(self + 0x17C);
    o->prev = o->x;
    o->x += D_002DAB30;
    if (*(f32 *)(p + 0x34) > 810.0f) {
        func_0025E7B0(self + 0x54, 0.0f);
        return;
    }
    func_0025E7B0(self + 0x54, 20.0f);
    do { } while (0);
}
