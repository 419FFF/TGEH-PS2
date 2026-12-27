#include "common.h"

typedef struct { f32 x, y, z, w; } V_11B888;
typedef struct { s32 id; char pad[0x14]; } I_11B888;
typedef struct { char pad[0x27C]; u32 count; I_11B888 *items; } G_11B888;
typedef struct { char pad[0x2C]; s32 obj; char pad30[0xE0]; G_11B888 *group; } O_11B888;
s32 func_00273758(s32, V_11B888 *, V_11B888 *, V_11B888 *, s32, s32);
void func_00274ED8(s32, f32 *, s32);
void func_002751D8(s32);
void func_00275280(s32, f32 *);

void func_0011B888(O_11B888 *a) {
    G_11B888 *group = a->group;
    V_11B888 hi, lo, hit;
    f32 m[16];
    s32 found;
    u32 i;

    func_00275280(a->obj, m);
    lo.x = hi.x = m[12];
    lo.z = hi.z = m[14];
    lo.w = hi.w = m[15];
    hi.y = m[13] + 50.0f;
    lo.y = m[13] - 200.0f;
    found = 0;
    for (i = 0; i < group->count; i++) {
        if (func_00273758(group->items[i].id, &hi, &lo, &hit, 0, 0)) {
            found = 1;
            lo.x = hit.x;
            lo.y = hit.y;
            lo.z = hit.z;
        }
    }
    if (found) {
        m[12] = lo.x;
        m[13] = lo.y;
        m[14] = lo.z;
        func_00274ED8(a->obj, m, 1);
        func_002751D8(a->obj);
    }
}
