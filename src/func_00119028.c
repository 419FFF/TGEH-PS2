#include "common.h"

typedef struct { u8 size; u8 *cells; u8 half; u8 pad[7]; } Grid;
extern char D_0032F8E0[];
extern s32 D_0032F980[];
extern s32 D_0031BF2C[];
void func_00212D18(void *, s32, s32);
f32 func_001CE968(s32);
void *func_0026DD50(s32, s32, s32);
void func_00145970(s32, s32);
void func_001CDCC8(s32);
void func_0026E310(void *);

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

Grid *func_0011A088(u8 *size) {
    Grid *grid;

    if (!(*size & 1)) {
        (*size)++;
    }
    grid = func_0026DD50(0x10, 1, 1);
    grid->cells = func_0026DD50(*size * 4 * *size, 1, 1);
    grid->size = *size;
    grid->half = *size >> 1;
    return grid;
}

void func_00119AF8(char *obj) {
    s32 *s = *(s32 **)(obj + 0x110);

    func_00145970(D_0031BF2C[0], s[0x6C / 4]);
    func_001CDCC8(s[0x278 / 4]);
    func_001CDCC8(s[0x26C / 4]);
    func_001CDCC8(s[0x274 / 4]);
    func_001CDCC8(s[0x270 / 4]);
    if (s[0x268 / 4] != 0) {
        func_001CDCC8(s[0x268 / 4]);
    }
    func_0026E310(s);
}

void func_00119028(int *p) {
    int *q = p + 0x17C / 4;
    float *f = (float *)q;
    *q = 0;
    f[1] = 1.0f;
    f[2] = 1.0f;
    f[3] = 1.0f;
    f[4] = 1.0f;
    q[5] = 0;
    f[6] = 1.0f;
    f[7] = 1.0f;
    f[8] = 1.0f;
    q[9] = 0;
}
