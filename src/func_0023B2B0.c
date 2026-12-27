#include "common.h"

typedef struct { f32 x0, y0, x1, y1; } RectF_;
extern u32 D_00338888;
extern u32 D_00338828, D_00327A8C;
extern s32 D_00338F28;
extern char D_002F69C0[], D_002F69D0[];
char *func_001E1720(char *);
void func_0024F8D0(s32);
void func_0024F8E0(s32, RectF_ *, s32, u32);
void func_002505C0(void);
void func_002693B0(u32);
void func_002693D0(f32, f32, f32, f32);
void func_00269400(f32, f32);
void func_00269420(f32, f32, f32, f32);
void func_00269448(s32, s32, s32, s32);
void func_002695A8(f32);
void func_002695B8(f32);
void func_0026AB40(char *);
f32 func_0026ABA0(char *);
void func_002780D0(u32, s32);

void func_0023B2B0(void)
{
    RectF_ r;

    if (D_00338888 >= 2) {
        func_002780D0(D_00338828, 0);
        if (D_00338888 == 3) {
            f32 h = 26.0f;
            func_002693B0(D_00327A8C);
            func_002695A8(1.0f);
            func_002695B8(1.0f);
            func_002693D0(0.0f, 0.0f, 640.0f, 480.0f);
            func_00269448(0, 1, 0, 0);
            func_00269420(1.0f, 1.0f, 1.0f, 1.0f);
            func_00269400(560.0f - func_0026ABA0(func_001E1720(D_002F69C0)), 385.0f);
            func_0026AB40(func_001E1720(D_002F69C0));
            func_00269400(560.0f - func_0026ABA0(func_001E1720(D_002F69D0)), 420.0f);
            func_0026AB40(func_001E1720(D_002F69D0));
            D_00338F28 = 2;
            r.x0 = 580.0f;
            r.y0 = 370.0f;
            r.x1 = 610.0f;
            r.y1 = 396.0f;
            func_0024F8E0(0, &r, 0x6A, 0xFFFFFFFF);
            r.x0 = 580.0f;
            r.y0 = r.y1 + 10.0f;
            r.x1 = 610.0f;
            r.y1 = r.y0 + h;
            func_0024F8E0(1, &r, 0x73, 0xFFFFFFFF);
            func_0024F8D0(0);
            func_002505C0();
        }
    }
}
