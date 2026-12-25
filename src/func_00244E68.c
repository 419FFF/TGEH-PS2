#include "common.h"

s32 func_00244E68(void *arg0, void *arg1) {
    typedef struct {
        u8 pad0[4];
        s32 obj;
        u8 pad8[4];
        s32 *name;
        u8 pad10[4];
        f32 *flag;
        u8 pad18[4];
        f32 *value;
    } Args;
    extern s32 func_0023FCD0(s32);
    extern void func_001AF088(s32, s32, s32, f32);
    Args *args = arg1;
    s32 id = func_0023FCD0(*args->name);

    func_001AF088(args->obj, id, *args->flag != 0.0f, *args->value);
    return 1;
}
