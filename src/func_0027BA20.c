#include "common.h"

typedef struct { s32 w[25]; } S27BA_desc;
typedef struct { u8 b[0x30]; } S27BA_elem;
typedef struct {
    u8 pad0[0x80];
    S27BA_desc desc;
    s32 count;
    S27BA_elem *data;
    s32 stride;
    s32 unkF0;
} S27BA_arg;
typedef struct {
    u8 pad0[0xE0];
    s32 unkE0;
    S27BA_desc desc;
    u32 count;
    u8 *data;
    s32 stride;
    s32 unk154;
} S27BA_obj;
extern s32 D_00343240;
S27BA_obj *func_00273E00(s32, s32, s32);
s32 func_00261D40(void *, s32);
s32 func_002A7D58(s32);
void func_0027C3E0(S27BA_obj *);
void *func_002C5558(void *, void *, s32);

static inline void copy27BA(S27BA_elem *base, u32 i, void *dst) {
    func_002C5558(dst, &base[i], 0x30);
}

S27BA_obj *func_0027BA20(s32 unused, S27BA_arg *arg) {
    S27BA_obj *obj;
    u32 i;

    obj = func_00273E00(unused, D_00343240, 0x160);
    obj->desc = arg->desc;
    if (*(s8 *)arg != 0) {
        obj->desc.w[0] = func_00261D40(arg, 0);
    } else {
        obj->desc.w[0] = 0;
    }
    obj->count = arg->count;
    obj->unk154 = arg->unkF0;
    obj->unkE0 = func_002A7D58(obj->count);
    obj->stride = arg->stride ? arg->stride : 0x30;
    func_0027C3E0(obj);
    if (arg->data != 0 && obj->data != 0) {
        for (i = 0; i < obj->count; i++) {
            copy27BA(arg->data, i, obj->data + obj->stride * i);
        }
    }
    return obj;
}
