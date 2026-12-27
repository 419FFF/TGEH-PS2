#include "common.h"

extern void func_0028BBF8(f32 *, f32 *, f32 *);
static inline f32 absF(f32 x) { return x >= 0.0f ? x : -x; }
f32 func_00146978(f32 *obj, f32 *point) {
    f32 delta[4];
    f32 t;
    func_0028BBF8(delta, point, obj);
    if (absF(obj[3]) > absF(obj[5]))
        t = delta[0] / (obj[3] * obj[8]);
    else
        t = delta[2] / (obj[5] * obj[8]);
    if (t < 0.0f) t = 0.0f;
    if (t > 1.0f) t = 1.0f;
    return t;
}
