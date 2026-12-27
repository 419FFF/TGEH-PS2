#include "common.h"

typedef struct {
    void (*init)(void);
    void (*exit)(void);
    void (*update)(void);
    void (*draw)(void);
} Mode_178348;
typedef struct { f32 x, y, z, w; } V4_178348;
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mat_178348;

extern s32 D_002DA278;
extern Mode_178348 D_002DA280[];
extern u32 D_002DAB2C, D_002DAB88, D_002DACC8;
extern s32 D_0030CF94, D_0030CF98, D_0030CFB0;
extern f32 D_0030CF9C, D_0030CFA0, D_0030CFA4, D_0030CFA8, D_0030CFAC;
extern u32 D_0031BFB4;
extern s32 D_00327A84, D_00327A88;

void func_001778B0(f32);
void func_00177E18(s32);
s32 func_00177E40(void);
s32 func_00178120(u32);
void func_001C4618(void);
s32 func_001E2078(void);
void func_00249F80(void);
void func_00255150(void);
void func_002780F8(V4_178348 *, s32);
void func_00278128(void);
void func_0027DE68(u32);
void func_0027DED0(f32);
void func_00283900(s32, Mat_178348 *);
void func_002839D8(Mat_178348 *);
void func_0028C990(Mat_178348 *);
u32 func_002ABD58(s32);
void func_002ABDC0(s32, u32);
void func_002C5700(void *, s32, u32);

#define CALL_MODE(i, f) \
    if (D_002DA280[i].f) \
        (D_002DA280 + (i))->f()

void func_00178348(void)
{
    V4_178348 color;
    Mat_178348 m;
    u32 ticks;

    func_002C5700(&color, 0, sizeof(color));
    func_002780F8(&color, 0);
    func_0028C990(&m);
    func_00283900(D_00327A88, &m);
    func_002839D8(&m);
    CALL_MODE(D_0030CF94, draw);
    if (D_0030CFA0 > 0.0f || D_0030CFAC > 0.0f)
        func_001C4618();
    func_00278128();
    ticks = func_002ABD58(D_00327A84);
    if (ticks * D_002DAB2C > (D_0031BFB4 + D_002DAB88) * D_002DACC8) {
        ticks = (D_0031BFB4 + D_002DAB88) * D_002DACC8 / D_002DAB2C - 1;
        func_002ABDC0(D_00327A84, ticks);
    }
    while (D_0031BFB4 * D_002DACC8 <= ticks * D_002DAB2C) {
        func_0027DE68(D_0031BFB4);
        func_0027DED0(0.0f);
        D_002DA278 = func_001E2078();
        if (func_00178120(0xFFFFFF) == 0) {
            D_0030CFA8 += 1.0f / D_002DAB2C;
            if (D_0030CFA8 > 40.0f) {
                D_0030CFAC += 0.01f;
                if (D_0030CFAC > 0.94f)
                    D_0030CFAC = 0.94f;
                if (D_0030CFB0 && D_0030CFA8 > 70.0f && D_0030CF94 == 1)
                    func_00177E18(func_00177E40());
            }
        } else {
            D_0030CFAC = 0.0f;
            D_0030CFA8 = 0.0f;
        }
        if (D_0030CF94 != D_0030CF98) {
            if (D_0030CFA0 >= 1.0f) {
                CALL_MODE(D_0030CF94, exit);
                CALL_MODE(D_0030CF98, init);
                if (D_0030CF94 == 3)
                    func_00255150();
                D_0030CF94 = D_0030CF98;
                D_0030CFA8 = 0.0f;
                D_0030CFAC = 0.0f;
                func_001778B0(-2.0f);
            }
        } else {
            CALL_MODE(D_0030CF94, update);
        }
        if (D_0030CF9C > 0.0f) {
            D_0030CF9C = D_0030CFA0;
            D_0030CFA0 += D_0030CFA4;
            if (D_0030CFA0 > 1.0f)
                D_0030CFA0 = 1.0f;
            else if (D_0030CFA0 < 0.0f)
                D_0030CFA0 = 0.0f;
        }
        D_0031BFB4++;
    }
    func_0027DED0((f32)(ticks * D_002DAB2C % D_002DACC8) / (f32)D_002DACC8);
    func_00249F80();
}
