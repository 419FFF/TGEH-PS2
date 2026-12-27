#include "common.h"

int func_00143B20(char *obj, f32 *pos, f32 *angle) {
    typedef struct { f32 x, y, z, w; } Vec4;
    int func_001433B0(char *, f32 *, f32 *);
    int func_00143238(int, int, f32 *, void *);
    void func_0028BBF8(Vec4 *, f32 *, Vec4 *);
    void func_0028C0A0(Vec4 *);
    f32 func_0028BE78(void *, Vec4 *);
    void func_00142F30(char *);
    inline void copy(Vec4 *d, f32 *s) {
        d->x = s[0];
        d->y = s[1];
        d->z = s[2];
    }
    inline void restore(f32 *d, Vec4 *s) {
        d[0] = s->x;
        d[1] = s->y;
        d[2] = s->z;
    }
    Vec4 saved;
    f32 savedAngle;
    int result;
    char *n;

    copy(&saved, pos);
    n = obj + 0x60C;
    savedAngle = *angle;
    result = func_001433B0(obj, pos, angle);
    if (func_00143238(*(int *)(obj + 4), *(int *)(obj + 8), pos, n)) {
        Vec4 diff;

        func_0028BBF8(&diff, pos, &saved);
        func_0028C0A0(&diff);
        if (func_0028BE78(n, &diff) < 0.95f) {
            func_00142F30(obj);
            restore(pos, &saved);
            *angle = savedAngle;
            *(int *)(obj + 0x608) = 3;
            return 3;
        }
    }
    return result;
}
