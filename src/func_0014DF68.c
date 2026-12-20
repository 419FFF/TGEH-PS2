#include "common.h"

extern void func_00275300(s32, void *);
extern void func_0028D7F8(void *, s32);

void func_0014DF68(f32 *arg0) {
    s32 sp[3];
    f32 *src = (f32 *)(D_0031BEB4.unk0 + 0xE8);
    arg0[0] = src[0];
    arg0[1] = src[1];
    arg0[2] = src[2];
    arg0[1] = 0;
    func_00275300(*(s32 *)(D_0031BEB4.unk0 + 0x2C), sp);
    func_0028D7F8(arg0, sp[0]);
}
