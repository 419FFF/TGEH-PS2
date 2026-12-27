#include "common.h"

typedef struct { u8 pad[0xD0]; u16 flags; } Obj163290;
extern void func_00275300(long, s32 *);
extern void func_0028D898(f32 *, f32 *, s32);
extern void func_0028D740(f32 *, f32 *, s32);
extern s32 func_00273758(Obj163290 *, f32 *, f32 *, f32 *, s32, s32);

s32 func_00163290(Obj163290 *obj, f32 *start, f32 *end)
{
    f32 a[4];
    f32 b[4];
    f32 hit[4];
    s32 m;

    if (!(obj->flags & 2)) {
        func_00275300((s32)obj, &m);
        func_0028D898(a, start, m);
        func_0028D898(b, end, m);
        if (func_00273758(obj, a, b, hit, 0, 0)) {
            goto found;
        }
    }
    return 0;
found:
    func_0028D740(end, hit, m);
    return 1;
}
