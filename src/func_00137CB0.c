#include "common.h"

extern void func_0028C990(void *);
extern void func_0028BBF8(f32 *, f32 *, f32 *);
extern f32 func_0028BF30(f32 *);
extern f32 func_0028C0A0(f32 *);
extern void func_00275358(void *, void *);
extern void func_00275280(void *, void *);
extern void func_00174028(void *, f32 *);
extern s32 *func_001C8248(void *, char *, s32);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);
extern void func_0028D7F8(f32 *, void *);
extern void func_0028D510(f32 *, void *, void *);
extern void func_0028BB50(f32 *, f32 *);
extern void func_00274ED8(s32, void *, s32);
extern void func_002751D8(s32);
extern s32 func_0024DD18(char *);
extern char D_002E7508[];
extern char D_002E7528[];

static inline void copy3(f32 *d, f32 *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }

void func_00137CB0(u8 *arg0, u8 *arg1) {
    f32 identity[16];
    f32 mtx[16];
    f32 dir[4];
    f32 pos[4];
    f32 angles[4];
    u8 *path;
    s32 *prop;

    func_0028C990(identity);
    path = *(u8 **)(arg1 + 0x440);
    *(u8 **)(arg1 + 0x340) = path;
    *(s32 *)(arg1 + 0x354) = *(s32 *)(arg1 + 0x444);
    func_0028BBF8(dir, (f32 *)(*(u8 **)(path + 4) + 0x10), *(f32 **)(path + 4));
    *(f32 *)(arg1 + 0x348) = func_0028BF30(dir);
    dir[1] = 0.0f;
    func_0028C0A0(dir);
    func_00275358(**(void ***)(arg1 + 0x354), arg1 + 0x360);
    func_00275280(**(void ***)(arg1 + 0x354), mtx);
    func_0028BBF8((f32 *)(arg1 + 0x3A0), &mtx[12], *(f32 **)(path + 4));
    func_00174028(arg1 + 0x10, dir);
    *(f32 *)(arg1 + 0x344) = 0.0f;
    *(f32 *)(arg1 + 0x34C) = 326.5306f;
    *(s32 *)(arg1 + 0x3AC) = **(s32 **)(**(u8 ***)(arg1 + 0x354) + 0x2C);
    prop = func_001C8248(arg0, D_002E7508, 0);
    func_001CE8E0(arg0 + 0x64, 1, prop[0], prop[1], *(f32 *)&prop[2], 0.2f);
    *(f32 *)(arg1 + 0x350) = 0.0f;
    copy3(pos, **(f32 ***)(arg1 + 0x354));
    pos[1] -= 30.0f;
    func_0028D7F8(pos, mtx);
    func_0028D510(angles, arg1 + 0x104, arg1 + 0x10);
    func_0028BB50(pos, angles);
    copy3((f32 *)(arg1 + 0x40), pos);
    func_00274ED8(*(s32 *)(arg0 + 0x2C), arg1 + 0x10, 1);
    func_002751D8(*(s32 *)(arg0 + 0x2C));
    *(s32 *)(arg1 + 0x3B0) = func_0024DD18(D_002E7528);
}
