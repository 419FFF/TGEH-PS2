#include "common.h"

extern s32 D_002DC854, D_002DC858, D_002DC85C, D_002DC860, D_0031BEC0, D_0031BF20;
extern u32 D_00346208[11];
extern s32 D_00346234, D_00346238;
extern char D_002F8880[], D_002F8890[], D_002F88A0[], D_002F88B0[], D_002F88C0[], D_002F88D0[], D_002F88E0[];
void func_0024AAB8(void);
s32 func_0024DC88(s32, char *);
void func_0024D2C0(s32, s32);

static inline f32 bits24ABA0(u32 x) {
    union { u32 u; f32 f; } v;
    v.u = x;
    return v.f;
}

static inline u32 rotl24ABA0(u32 x, s32 n) {
    return (x << n) | (x >> (32 - n));
}

static inline u32 Rand24ABA0(void) {
    u32 r;
    r = rotl24ABA0(D_00346208[D_00346234] + D_00346208[D_00346238], 3);
    D_00346208[D_00346234--] = r;
    if ((u32)D_00346234 > 10) D_00346234 = 10;
    if ((u32)--D_00346238 > 10) D_00346238 = 10;
    return r;
}

static inline f32 Random24ABA0(void) {
    return bits24ABA0((Rand24ABA0() & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

void func_0024ABA0(void) {
    f32 f;

    if (D_0031BF20 == 2) {
        if (D_002DC85C > 0) {
            func_0024AAB8();
        }
        return;
    }
    D_002DC85C++;
    if (D_002DC854 == 0
        || (D_002DC854 == 1 && D_002DC85C >= D_002DC860)
        || (D_002DC854 == 2 && D_002DC85C >= D_002DC860)
        || (D_002DC854 == 3 && D_002DC85C >= D_002DC860)
        || (D_002DC854 == 4 && D_002DC85C >= D_002DC860)) {
        D_002DC854 = D_002DC858;
        if (D_002DC854 == 4) {
            D_002DC858 = 0;
        }
        f = Random24ABA0();
        if (D_002DC854 == 1) {
            if (f < 0.3f) {
                func_0024D2C0(func_0024DC88(D_0031BEC0, D_002F8880), 0);
            } else if (f < 0.7f) {
                func_0024D2C0(func_0024DC88(D_0031BEC0, D_002F8890), 0);
            } else {
                func_0024D2C0(func_0024DC88(D_0031BEC0, D_002F88A0), 0);
            }
            D_002DC860 = D_002DC85C + 0x1A;
        }
        if (D_002DC854 == 2) {
            if (f < 0.5f) {
                func_0024D2C0(func_0024DC88(D_0031BEC0, D_002F88B0), 0);
            } else {
                func_0024D2C0(func_0024DC88(D_0031BEC0, D_002F88C0), 0);
            }
            D_002DC860 = D_002DC85C + 0x1B;
        }
        if (D_002DC854 == 3) {
            func_0024D2C0(func_0024DC88(D_0031BEC0, D_002F88D0), 0);
            D_002DC860 = D_002DC85C + 0x1C;
        }
        if (D_002DC854 == 4) {
            func_0024D2C0(func_0024DC88(D_0031BEC0, D_002F88E0), 0);
            D_002DC860 = D_002DC85C + 0x18;
        }
    }
}
