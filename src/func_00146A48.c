#include "common.h"

extern f32 D_002DAB30[];
void func_00146928(void *, void *, f32);

void func_00146A48(f32 *obj, f32 *t, void *out, f32 speed) {
    func_00146928(obj, out, *t);
    *t = *t + D_002DAB30[0] * speed / obj[8];
    if (*t > 1.0f) {
        *t = 1.0f;
    }
}
