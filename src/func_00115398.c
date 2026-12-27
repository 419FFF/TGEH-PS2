#include "common.h"

void func_00115398(f32 *out, f32 *a, f32 *b, f32 *axis, f32 angle) {
    void func_0028BBF8(f32 *, f32 *, f32 *);
    void func_00115208(f32 *, f32 *, f32 *, f32);
    void func_0028BAC8(f32 *, f32 *, f32 *);
    f32 temp[3];
    func_0028BBF8(temp, a, b);
    func_00115208(temp, temp, axis, angle);
    func_0028BAC8(out, temp, b);
}
