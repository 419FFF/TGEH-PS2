#include "common.h"

extern void func_00275280(void *, f32 *);
extern void func_0028BBF8(f32 *, void *, f32 *);
extern f32 func_0028C000(f32 *);
extern void func_00145080(char *, char *, char *, void *, f32);
extern void func_00144CF0(char *, char *, char *, char *, f32, f32, f32);

void func_0014CCD8(char *a, char *b, char *c)
{
    f32 m[16];
    f32 v[4];

    if (*(s32 *)(c + 0x180) != 0)
        return;
    func_00275280(*(void **)(a + 0x2C), m);
    func_0028BBF8(v, b + 0x30, &m[12]);
    if (func_0028C000(v) > 1e-6f) {
        if (*(u16 *)(a + 0x10) & 0x20) {
            if (*(char **)(c + 0x68) != 0 && *(void **)(*(char **)(c + 0x68) + 8) != 0)
                func_00145080(a, b, c + 0x140, *(void **)(*(char **)(c + 0x68) + 8), *(f32 *)(c + 0x84));
        } else if (*(s32 *)(c + 0x94) != 0) {
            func_00144CF0(a, b, c + 0x140, c + 0x14C, *(f32 *)(c + 0x84), 0.0f, *(f32 *)(c + 0x8C));
        } else {
            func_00144CF0(a, b, c + 0x140, 0, *(f32 *)(c + 0x84), 0.0f, 0.0f);
        }
    }
}
