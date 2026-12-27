#include "common.h"

extern unsigned int D_00338948;
extern int D_003388D4, D_00327A8C;
extern int D_00338F28;
extern char D_002F6AE8[], D_002F6AF8[];
extern void func_002AAA48(int *);
extern void func_0027BC00(int, int, float, float, float, float, float *, float);
extern void func_00283618(void);
extern void func_002780D0(int, int);
extern void func_002693B0(int);
extern void func_002695A8(float);
extern void func_002695B8(float);
extern void func_002693D0(float, float, float, float);
extern void func_00269448(int, int, int, int);
extern void func_00269420(float, float, float, float);
extern char *func_001E1720(char *);
extern float func_0026ABA0(char *);
extern void func_00269400(float, float);
extern void func_0026AB40(char *);
extern void func_0024F8E0(int, float *, int, unsigned int);
extern void func_0024F8D0(int);
extern void func_002505C0(void);

static inline void set4_23D080(float *c, float r, float g, float b, float a)
{
    c[0] = r;
    c[1] = g;
    c[2] = b;
    c[3] = a;
}

static inline void rect_23D080(float *c, float x, float y, float x1, float h)
{
    c[0] = x;
    c[1] = y;
    c[2] = x1;
    c[3] = y + h;
}

void func_0023D080(void)
{
    float box[4];
    int s[24];
    float color[4];
    float zero;

    if (D_00338948 < 2)
        return;
    s[0] = 0; s[1] = 0; s[2] = 0; s[6] = 0;
    s[10] = 4; s[11] = 1; s[12] = 0;
    s[18] = 6; s[17] = 1; s[19] = 2;
    func_002AAA48(s);
    set4_23D080(color, 1.0f, 1.0f, 1.0f, 0.0f);
    zero = color[3];
    func_0027BC00(0, 0, zero, zero, 640.0f, 480.0f, color, 1.0f);
    func_00283618();
    func_002780D0(D_003388D4, 0);
    func_00283618();
    if (D_00338948 == 5) {
        float right = 560.0f;
        float x = 580.0f;
        float x1;
        float h;
        func_002693B0(D_00327A8C);
        x1 = 610.0f;
        h = 26.0f;
        func_002695A8(1.0f);
        func_002695B8(1.0f);
        func_002693D0(zero, zero, 640.0f, 480.0f);
        func_00269448(0, 1, 0, 0);
        func_00269420(1.0f, 1.0f, 1.0f, 1.0f);
        func_00269400(right - func_0026ABA0(func_001E1720(D_002F6AE8)), 385.0f);
        func_0026AB40(func_001E1720(D_002F6AE8));
        func_00269400(right - func_0026ABA0(func_001E1720(D_002F6AF8)), 420.0f);
        func_0026AB40(func_001E1720(D_002F6AF8));
        D_00338F28 = 2;
        rect_23D080(box, x, 370.0f, x1, h);
        func_0024F8E0(0, box, 0x6A, 0xFFFFFFFF);
        rect_23D080(box, x, box[3] + 10.0f, x1, h);
        func_0024F8E0(1, box, 0x73, 0xFFFFFFFF);
        func_0024F8D0(0);
        func_002505C0();
    }
}
