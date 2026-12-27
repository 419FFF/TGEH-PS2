#include "common.h"

/* identical to func_0014C800 (matched), with its names changed by decompdecomp */
extern s32 D_0031BF2C[];
extern void func_00145970(s32, s32);
extern void func_0026E310(void *);
extern void func_00275300(s32, void *);
extern void func_0028D7F8(void *, s32);
extern void spawnPuffOfSmoke(void *, void *);
extern void func_002756A8(s32, s32);

void func_001547D8(void *arg0) {
    char *p = *(char **)((char *)arg0 + 0x110);
    func_00145970(D_0031BF2C[0], *(s32 *)(p + 0x68));
    func_0026E310(p);
}

void func_0014B398(void *arg0) {
    func_00145970(D_0031BF2C[0], *(s32 *)(*(char **)((char *)arg0 + 0x110) + 0x3C));
    func_0026E310(*(void **)((char *)arg0 + 0x110));
}

void func_0014DF68(f32 *arg0) {
    s32 sp[3];
    f32 *src = (f32 *)(D_0031BEB4.unk0 + 0xE8);
    arg0[0] = *(f32 *)(D_0031BEB4.unk0 + 0xE8);
    arg0[1] = src[1];
    arg0[1] = 0;
    arg0[2] = src[2];
    func_00275300(*(s32 *)(D_0031BEB4.unk0 + 0x2C), sp);
    func_0028D7F8(arg0, sp[0]);
}

void func_0014E0C0(char *arg0, char *arg1) {
    if (*(u8 *)(arg0 + 0x175) == 0) {
        spawnPuffOfSmoke(arg0, arg0);
        func_002756A8(*(s32 *)(arg0 + 0x2C), 0);
        *(s32 *)(arg1 + 0xA0) = 0x83;
        *(f32 *)(arg1 + 0x15C) = 2.0f;
        *(s32 *)(arg1 + 0x158) = 0;
    }
}
