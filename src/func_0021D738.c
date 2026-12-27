#include "common.h"

void func_002A9CE0(s32);
extern u32 D_0030DA60;
extern s32 D_0030DA20[];

void func_0018D448(void) {
    u32 i;

    for (i = 0; i < D_0030DA60; i++) {
        func_002A9CE0(D_0030DA20[i]);
    }
}

f32 func_0021B1C8(f32 a, f32 b) {
    if (a < b) {
        f32 d = b - a;
        if (d < 3.14159265f) {
            return d;
        }
        return d - 6.2831853f;
    }
    if (!(a - b < 3.14159265f)) {
        return (b - a) + 6.2831853f;
    }
    return b - a;
}

void func_0028DE50(f32 *, f32);
static inline void copyRot(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[4] = s[4];
    d[5] = s[5];
    d[6] = s[6];
    d[8] = s[8];
    d[9] = s[9];
    d[10] = s[10];
}

void func_0021D738(f32 *dst, char *src) {
    copyRot(dst, (f32 *)(src + 0x50));
    func_0028DE50(dst, *(f32 *)(src + 0x2F4) / 57.295776f);
}

char *func_001C8738(char *);
void func_001E8778(void);
void func_001D2960(f32);
s32 func_0013E560(void);
void func_00227208(void);
extern char D_002F5230[];
extern volatile f32 D_003364DC;
extern f32 D_002DAB30;

void func_00228F00(void) {
    char *p = func_001C8738(D_002F5230);

    if (*(s32 *)(*(char **)(p + 0x110) + 0x40) == 1) {
        D_003364DC += D_002DAB30;
    }
    if (D_003364DC >= 150.0f) {
        D_003364DC = 150.0f;
        func_001E8778();
    }
    func_001D2960(D_003364DC / 150.0f * 100.0f);
    if (func_0013E560()) {
        func_001E8778();
    }
    func_00227208();
}
