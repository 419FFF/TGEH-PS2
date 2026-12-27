#include "common.h"

extern s32 D_002DA278[];
extern char *D_002DA208[];
extern char D_002EA910[];
extern s32 D_0031BF14[];
void func_0026C248(s32, f32, f32);
void func_002C6228(char *, char *, ...);
s32 func_0024DD18(char *);
f32 func_00177790(f32, f32, f32, f32, f32);
void func_0024DC68(s32, f32);
void func_0024D2C0(s32, s32);
void func_0016FDD8(s32, s32, f32, s32, s32 *);
typedef struct { s32 unk0; u32 type; } Entry_0016FFC8;
typedef struct { char pad0[0xE4]; s32 count; Entry_0016FFC8 e[1]; } Obj_0016FFC8;

s32 func_0016FFC8(s32 a, s32 b, Obj_0016FFC8 *o, f32 f) {
    s32 result = 0;
    s32 i;

    for (i = 0; i != o->count && o->e[i].type <= 1; i++) {
        func_0016FDD8(o->e[i].unk0, a, f, b, &result);
    }
    return result;
}

void func_00178310(void) {
    func_0026C248(D_002DA278[0], 1000.0f, 0.3f);
}

void func_001777E0(f32 *p) {
    char buf[256];
    s32 idx = D_0031BF14[0];
    f32 x;
    s32 snd;

    if (idx == 0) {
        idx = 1;
    }
    x = -p[1];
    if (D_002DA208[idx] != 0) {
        func_002C6228(buf, D_002EA910, D_002DA208[idx]);
        snd = func_0024DD18(buf);
        if (snd != 0) {
            func_0024DC68(snd, func_00177790(x, 400.0f, 1200.0f, 0.2f, 1.0f));
            func_0024D2C0(snd, 0);
        }
    }
}
