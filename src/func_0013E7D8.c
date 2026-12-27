#include "common.h"

typedef struct { f32 x, y, z; } V3_13E;
extern void func_0014DF68(V3_13E *);
static inline void copy_13E(V3_13E *d, V3_13E *s) { d->x = s->x; d->y = s->y; d->z = s->z; }

void func_0013E7D8(char *obj, V3_13E *pos, f32 *radius) {
    char *leader = *(char **)(obj + 0x268);

    if (leader == 0) {
        V3_13E target;

        func_0014DF68(&target);
        copy_13E(pos, &target);
        *radius = *(f32 *)(obj + 0x78);
    } else {
        copy_13E(pos, (V3_13E *)(*(char **)(leader + 0x110) + 0x144));
        *radius = *(f32 *)(obj + 0x78) * 0.5f;
    }
}
