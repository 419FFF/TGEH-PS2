#include "common.h"

extern s32 D_002DAD84;
extern u32 D_002DAD94;
extern f32 D_002DAD98;
extern f32 D_002DAD9C;
extern s32 D_002DADAC;
extern s32 D_00327A90;
extern char D_002F4CB0[], D_002F4CB8[], D_002F4CC0[], D_002F4CC8[], D_002F4CD0[], D_002F4CD8[], D_002F4CE0[], D_002F4CE8[], D_002F4CF0[], D_002F4CF8[];
char *func_001E1720(char *);
s32 func_001E8CB0(s32);
void func_002693B0(s32);
void func_00269400(f32, f32);
void func_00269420(f32, f32, f32, f32);
void func_00269448(s32, s32, s32, s32);
void func_00269470(s32, s32);
void func_002695A8(f32);
void func_002695B8(f32);
void func_002695D0(f32, f32);
void func_0026AB40(char *, ...);
void func_0028AE48(void);

static inline s32 ftoiC2(f32 f)
{
    union { f32 f; u32 u; } v;
    s32 shift;
    s32 m;

    v.f = f;
    shift = 0x9D - ((v.u >> 23) & 0xFF);
    if ((u32)shift >= 0x20) {
        shift = 0x1F;
    }
    m = ((v.u & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f) {
        m = -m;
    }
    return m >> shift;
}

void func_00220C20(void)
{
    f32 alpha;

    func_0028AE48();
    func_002693B0(D_00327A90);
    func_00269448(1, 1, 0, 0);
    func_00269470(4, 5);
    func_00269420(1.0f, 1.0f, 1.0f, 1.0f);
    func_002695A8(1.7f);
    func_002695B8(1.7f);
    func_002695D0(1.7f, 1.7f);
    switch (D_002DAD94) {
    case 0:
    case 1:
    case 2:
        break;
    case 3:
        if (D_002DAD98 > 2.0f) {
            if (func_001E8CB0(2)) {
                func_00269400(320.0f, 184.0f);
            } else {
                func_00269400(320.0f, 232.0f);
            }
            func_0026AB40(D_002F4CB0, ftoiC2(6.0f - D_002DAD98));
        }
        break;
    case 4:
        if (func_001E8CB0(2)) {
            func_00269400(320.0f, 184.0f);
        } else {
            func_00269400(320.0f, 232.0f);
        }
        func_0026AB40(func_001E1720(D_002F4CB8));
        break;
    case 5: {
        f32 start = 7.0f;
        f32 length = 3.0f;
        f32 end = start + length;

        if (D_002DAD9C > end) {
            break;
        }
        if (D_002DAD9C > start + 2.67f) {
            alpha = (end - D_002DAD9C) * length;
        } else if (D_002DAD9C > start + 0.33f) {
            alpha = ftoiC2((D_002DAD9C - 0.33f) * 15.0f / (2.67f - 0.33f)) & 1;
        } else if (D_002DAD9C > start) {
            alpha = (D_002DAD9C - start) * length;
        } else {
            alpha = 0.0f;
        }
        if (alpha > 0.01f) {
            f32 scale;

            func_002693B0(D_00327A90);
            func_00269448(1, 1, 0, 0);
            func_00269470(4, 5);
            func_00269420(1.0f, 1.0f, 1.0f, 1.0f);
            scale = alpha * 1.7f;
            func_002695A8(scale);
            func_002695B8(scale);
            func_002695D0(scale, scale);
            func_00269400(320.0f, 232.0f);
            func_0026AB40(func_001E1720(D_002F4CC0));
        }
        if (D_002DAD9C < 3.0f) {
            func_00269400(320.0f, 232.0f);
            func_0026AB40(D_002F4CC8, ftoiC2(D_002DAD9C + 0.999f));
        }
        break;
    }
    case 6:
        func_00269400(320.0f, 232.0f);
        func_0026AB40(func_001E1720(D_002F4CD0));
        break;
    case 7:
        func_00269400(320.0f, 232.0f);
        if (func_001E8CB0(8)) {
            func_0026AB40(func_001E1720(D_002F4CD8));
        } else {
            func_0026AB40(func_001E1720(D_002F4CE0));
        }
        break;
    case 8:
        func_00269400(320.0f, 176.0f);
        func_0026AB40(func_001E1720(D_002F4CE8));
        func_00269400(320.0f, 232.0f);
        if (D_002DADAC) {
            if (D_002DAD84 & 1) {
                func_00269420(1.0f, 1.0f, 1.0f, 1.0f);
            } else {
                func_00269420(0.5f, 0.5f, 0.5f, 1.0f);
            }
            func_0026AB40(func_001E1720(D_002F4CF0));
            func_00269400(320.0f, 280.0f);
            func_00269420(0.5f, 0.5f, 0.5f, 1.0f);
            func_0026AB40(func_001E1720(D_002F4CF8));
        } else {
            func_00269420(0.5f, 0.5f, 0.5f, 1.0f);
            func_0026AB40(func_001E1720(D_002F4CF0));
            func_00269400(320.0f, 280.0f);
            if (D_002DAD84 & 1) {
                func_00269420(1.0f, 1.0f, 1.0f, 1.0f);
            } else {
                func_00269420(0.5f, 0.5f, 0.5f, 1.0f);
            }
            func_0026AB40(func_001E1720(D_002F4CF8));
        }
        break;
    }
}
