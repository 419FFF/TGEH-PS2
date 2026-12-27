#include "common.h"

extern char D_002E6530[];
extern char D_002E7378[];
void *func_001C8248(void *, char *, s32);
void func_001CE8E0(void *, s32, s32, s32, f32, f32);
void func_00275280(s32, f32 (*)[4]);

typedef struct { f32 x, y, z; } Vec35530;
typedef struct { s32 a; s32 b; f32 c; } Frames35530;

static inline void vecCopy35530(Vec35530 *v, f32 *s) {
    f32 x = s[0];
    f32 y = s[1];
    v->x = x;
    v->y = y;
    v->z = s[2];
}

void func_00135530(char *obj, char *state) {
    f32 m[4][4];
    Frames35530 *frames;
    f32 speed;

    frames = func_001C8248(obj, D_002E7378, 0);
    func_001CE8E0(obj + 0x64, 1, frames->a, frames->b, frames->c, 0.2f);
    *(f32 *)(state + 0x348) = 0.0f;
    *(f32 *)(state + 0x34C) = 0.3f;
    speed = *(f32 *)func_001C8248(obj, D_002E6530, 0);
    *(f32 *)(state + 0x340) = speed;
    *(f32 *)(state + 0x344) = -speed / *(f32 *)(state + 0x34C);
    func_00275280(*(s32 *)(obj + 0x2C), m);
    vecCopy35530((Vec35530 *)(state + 0x350), m[3]);
    *(f32 *)(state + 0x9C) = 0.0f;
}
