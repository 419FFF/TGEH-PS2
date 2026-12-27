#include "common.h"

typedef struct { float x, y, z; } V3_22C;
extern s32 D_0031BF20[];
extern s32 D_00337B20[];
extern void func_001CFF60(s32, s32, float);
extern u8 D_0032558C[];
extern V3_22C D_002F5B50;
extern char D_002F5A48[], D_002F5B60[];
extern s32 func_0024DD18(char *);
extern void func_0024D438(s32);
extern void *func_001C8008(char *);
extern void func_0013FEA8(void *, void *);
extern void func_0022C1C8(void);
extern void func_001D2608(s32);
extern float func_0028BEE8(float *);
extern float func_0028BF30(float *);

void func_0022BE90(void)
{
    if (D_0031BF20[0] != 2) {
        func_001CFF60(0x34, 1, (float)(3 - D_00337B20[0]) / 3.0f);
    }
}

void func_0022C320(void)
{
    u8 b;
    V3_22C v;

    func_0024D438(func_0024DD18(D_002F5A48));
    b = D_0032558C[0];
    v = D_002F5B50;
    func_0013FEA8(func_001C8008(D_002F5B60), &v);
    func_0022C1C8();
    func_001D2608(b);
}

float func_0028C028(float *v)
{
    float len = func_0028BEE8(v);

    if (len == 0.0f) {
        v[0] = 0.0f;
        v[1] = 1.0f;
    } else {
        float scale = 1.0f / len;
        v[0] *= scale;
        v[1] *= scale;
    }
    return len;
}

float func_0028C0A0(float *v)
{
    float len = func_0028BF30(v);

    if (len == 0.0f) {
        v[0] = 0.0f;
        v[1] = 0.0f;
        v[2] = 1.0f;
    } else {
        float scale = 1.0f / len;
        v[0] *= scale;
        v[1] *= scale;
        v[2] *= scale;
    }
    return len;
}
