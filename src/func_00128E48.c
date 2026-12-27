#include "common.h"

extern char D_002E6A40[], D_002E62D8[], D_002E62F0[];
s32 *func_001C8248(void *, char *, s32);
void func_001CE8E0(void *, s32, s32, s32, f32, f32);

void func_00128E48(char *self, char *obj) {
    s32 *p = func_001C8248(self, D_002E6A40, 0);

    func_001CE8E0(self + 0x64, 1, p[0], p[1], *(f32 *)&p[2], 0.2f);
    *(s32 *)(obj + 0x340) = 0;
}

s32 func_00124740(void *a, void *b, u8 *p) {
    extern void func_00275280(void *, f32 *);
    extern void func_0028D7F8(f32 *, f32 *);
    extern void func_0028D390(f32 *, void *, f32 *);
    extern s32 func_002648D0(void *, f32 *, void *);
    f32 out[16], matrix[16], v[4];
    f32 *src;
    func_00275280(*(void **)(p + 0x2C), matrix);
    src = (f32 *)(p + 0x40);
    v[0] = src[0];
    v[1] = src[1];
    v[2] = src[2];
    func_0028D7F8(v, matrix);
    matrix[12] = v[0];
    matrix[13] = v[1];
    matrix[14] = v[2];
    func_0028D390(out, a, matrix);
    return func_002648D0(p + 0x30, out, b) != 0;
}

void func_001234A8(char *self, s32 arg1) {
    s32 *s = *(s32 **)(self + 0x110);

    if (s[0] == 0x43) {
        s[0x34C / 4] = arg1;
        s[0x348 / 4] = 1;
        s[0x350 / 4] = (s32)func_001C8248(self, D_002E62D8, 1);
        *(f32 *)&s[0x364 / 4] = *(f32 *)func_001C8248(self, D_002E62F0, 1);
    }
}

extern char D_0032F8E0[];
extern s32 D_0032F980[];
void func_00212D18(void *, s32, s32);
f32 func_001CE968(s32);

void func_00212A60(s32 arg0, s32 arg1) {
    char *p = D_0032F8E0;
    f32 t;
    u32 n;

    func_00212D18(p, arg0, 1);
    p -= 0xB0;
    t = func_001CE968(*(s32 *)(p + 0xB4) + 0x64);
    n = *(u32 *)(*(char **)(p + 0x140) + 4);
    if ((f32)n <= t) {
        D_0032F980[0] = arg1;
    }
}
