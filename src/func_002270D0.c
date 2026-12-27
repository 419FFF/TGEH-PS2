#include "common.h"

typedef struct { u8 pad0[0x2C]; s32 unk2C; } M_2270D0;
typedef struct { M_2270D0 *unk0; u8 pad4[0x70]; } E_2270D0;
typedef struct { u8 pad0[0x2F0]; E_2270D0 unk2F0[1]; } T_2270D0;
extern s32 D_002DC140, D_002DC138, D_002DC13C;
extern f32 D_002DAB30, D_002DC130, D_002DC134;
extern char D_002F5230[], D_002F53A0[];
u8 *func_001C8738(char *);
void func_002C6228(char *, const char *, ...);
void func_00275280(s32, f32 *);
void func_00274ED8(s32, f32 *, s32);

void func_002270D0(void) {
    f32 m[16] __attribute__((aligned(16)));
    char buf[64];

    if (D_002DC140 != 0) {
        T_2270D0 *t = *(T_2270D0 **)(func_001C8738(D_002F5230) + 0x110);
        u8 *o;

        D_002DC130 -= D_002DAB30 * 980.0f;
        D_002DC134 += D_002DC130 * D_002DAB30;
        if (D_002DC134 < 0.0f) {
            D_002DC134 = 0.0f;
            D_002DC130 *= -0.3f;
        }
        func_002C6228(buf, D_002F53A0, D_002DC13C);
        o = func_001C8738(buf);
        func_00275280(t->unk2F0[D_002DC138].unk0->unk2C, m);
        m[13] += D_002DC134 + 325.0f;
        m[14] += 450.0f;
        func_00274ED8(((M_2270D0 *)o)->unk2C, m, 0);
    }
}
