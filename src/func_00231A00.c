#include "common.h"

extern s32 D_00327A8C, D_00327A90;
void func_002C62A8(char *, const char *, void *);
void func_002693B0(s32);
void func_00269400(f32, f32);
void func_00269448(s32, s32, s32, s32);
void func_00269470(s32, s32);
void func_002695A8(f32);
void func_002695B8(f32);
void func_002695D0(f32, f32);
void func_0026AB40(char *);

void func_00231A00(f32 x1, f32 y1, f32 x2, f32 y2, f32 scale, const char *fmt, ...) {
    char buf[128];
    char *args;

    args = (char *)__builtin_next_arg(fmt) - (__builtin_args_info(0) >= 8 ? 0 : 8 - __builtin_args_info(0)) * 8;
    func_002C62A8(buf, fmt, args);
    if (scale > 0.99f) {
        func_002693B0(D_00327A8C);
    } else {
        func_002693B0(D_00327A90);
    }
    func_00269400(x1 + (x2 - x1) * 0.5f, y1 + (y2 - y1) * 0.5f);
    func_00269448(1, 1, 0, 0);
    func_00269470(4, 5);
    func_002695A8(scale);
    func_002695B8(scale);
    func_002695D0(1.0f, 1.0f);
    func_0026AB40(buf);
}
