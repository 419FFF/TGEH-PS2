#include "common.h"

typedef struct { char pad[0x2C]; s32 unk2C; } Obj24E;
typedef struct { f32 m[4][4]; } Mat24E;
extern s32 D_00327A98;
extern s32 D_00320058;
extern s32 D_00327A88;
extern s32 D_00338E40;
extern char D_00338E90[];
extern f32 D_002DC7C4;
extern char D_002F8BB8[], D_002F8BD8[], D_002F8BE8[], D_002F8BF0[], D_002F8C00[];
s32 func_00241238(char *);
f32 *func_001C8248(s32, char *, s32);
s32 func_002C7F60(char *, char *);
Obj24E *func_001C8008(char *);
void func_00275280(s32, Mat24E *);
f32 func_0028BD08(f32 *, f32 *);
void func_0027B150(s32, f32);
void func_002412D8(char *);
void func_00240510(s32, char *);

void func_0024E720(void) {
    Mat24E a;
    Mat24E b;
    f32 d;
    f32 v;

    if (D_00327A98 != 4) return;
    if (func_00241238(D_002F8BB8) == 0) return;
    if (*func_001C8248(D_00320058, D_002F8BD8, 0) != 1.0f) return;
    if (func_002C7F60(D_00338E90, D_002F8BE8) == 0) return;
    func_00275280(func_001C8008(D_002F8BF0)->unk2C, &a);
    func_00275280(D_00327A88, &b);
    d = func_0028BD08(a.m[3], b.m[3]);
    v = 1.0f;
    if (!(d < 100.0f)) {
        if (d > 1500.0f) {
            v = 0.0f;
        } else {
            v = 1.0f - (d - 100.0f) / 1400.0f;
        }
    }
    if (D_00338E40 != 0) {
        func_0027B150(D_00338E40, v * D_002DC7C4);
    }
    if (v == 0.0f) {
        func_002412D8(D_002F8BB8);
        func_00240510(D_00320058, D_002F8C00);
    }
}
