#include "common.h"

typedef struct { f32 x, y, z; } S_3000_v;
typedef struct { u8 pad[0x30]; S_3000_v pos; } S_3000_o;
void func_00275280(s32, S_3000_o *);
S_3000_v func_0028D740(s32, S_3000_o *);
static inline void set_3000(S_3000_v *d, S_3000_v *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}
void func_00213000(s32 a, S_3000_o *b) {
    S_3000_v t;
    func_00275280(a, b);
    t = func_0028D740(a, b);
    set_3000(&b->pos, &t);
}
