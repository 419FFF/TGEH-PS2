#include "common.h"

void func_00174028(void *obj, const f32 *pos)
{
    struct Vec3 { f32 x, y, z; };
    struct Camera { char unk0[0x10]; struct Vec3 up; char unk1C[4]; struct Vec3 target; } *cam = obj;
    inline void copy(struct Vec3 *d, const struct Vec3 *s)
    {
        d->x = s->x;
        d->y = s->y;
        d->z = s->z;
    }
    inline void set(struct Vec3 *d, f32 x, f32 y, f32 z)
    {
        d->x = x;
        d->y = y;
        d->z = z;
    }

    copy(&cam->target, (const struct Vec3 *)pos);
    set(&cam->up, 0.0f, 1.0f, 0.0f);
    func_0028C4B8(cam, &cam->up, &cam->target);
    func_0028C0A0(cam);
}
