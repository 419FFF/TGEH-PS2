#include "common.h"

typedef struct {
    s32 unk0;
    char *obj;
    char pad8[0x88];
    u32 *frames;
    char pad94[0xC];
    s32 state;
} S_2198C8;
typedef struct {
    char pad0[0x20];
    s32 bank;
    char pad24[0x928 - 0x24];
    f32 dt;
} P_2198C8;
extern S_2198C8 D_0032F830;
extern P_2198C8 *D_00332534;
extern f32 D_002DBD48;
extern char D_002F42B8[], D_002F42D0[];
extern char *func_001C8248(char *, char *, s32);
extern f32 func_001CE968(char *);
extern void func_001CE8E0(char *, s32, u32, u32, f32, f32);
extern s32 func_0024DC88(s32, char *);
extern void func_0024D2C0(s32, s32);

void func_002198C8(void)
{
    P_2198C8 *g = D_00332534;
    char *anim;
    f32 cur, frame;

    if (D_0032F830.state == 0x21) {
        anim = func_001C8248(D_0032F830.obj, D_002F42B8, 0);
        cur = func_001CE968(D_0032F830.obj + 0x64);
        D_002DBD48 += g->dt * 5.0f;
        if (D_002DBD48 >= 1.0f) {
            frame = cur + 1.0f;
            if (D_0032F830.frames[1] < frame)
                frame = D_0032F830.frames[0];
            func_001CE8E0(D_0032F830.obj + 0x64, 1, frame, frame, *(f32 *)(anim + 8), 0.2f);
            D_002DBD48 = 0;
            func_0024D2C0(func_0024DC88(D_00332534->bank, D_002F42D0), 0);
        } else if (D_002DBD48 <= -1.0f) {
            frame = cur - 1.0f;
            if (frame < D_0032F830.frames[0])
                frame = D_0032F830.frames[1];
            func_001CE8E0(D_0032F830.obj + 0x64, 1, frame, frame, *(f32 *)(anim + 8), 0.2f);
            D_002DBD48 = 0;
            func_0024D2C0(func_0024DC88(D_00332534->bank, D_002F42D0), 0);
        }
    }
}
