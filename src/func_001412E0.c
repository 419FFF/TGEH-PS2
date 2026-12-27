#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
extern Vec3f D_002E7E10;
extern Vec3f D_002E7E20;
f32 func_00143E10(f32, f32);
f32 func_00101730(f32, f32);
void func_0028EED0(f32 *, Vec3f *, Vec3f *, f32);
f32 func_0028C0A0(f32 *);
void func_0028C4B8(f32 *, f32 *, f32 *);
static inline void vset(f32 *v, f32 x, f32 y, f32 z) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
}

void func_001412E0(f32 *obj, f32 *dir, f32 step) {
    f32 target = func_00143E10(dir[0], dir[2]);
    f32 angle = func_00143E10(obj[8], obj[10]);
    f32 diff = func_00101730(angle, target);

    if (diff > step)
        angle += step;
    else if (diff < -step)
        angle -= step;
    else
        angle = target;
    {
        Vec3f up = D_002E7E10;
        Vec3f front = D_002E7E20;
        func_0028EED0(obj + 8, &front, &up, angle);
    }
    obj[9] = 0.0f;
    func_0028C0A0(obj + 8);
    vset(obj + 4, 0.0f, 1.0f, 0.0f);
    func_0028C4B8(obj, obj + 4, obj + 8);
    func_0028C0A0(obj);
}
