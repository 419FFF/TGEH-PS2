#include "common.h"

typedef struct {
    char pad0[0x28];
    f32 unk28;
    char pad2C[0xC];
    s32 unk38[4];
    char pad48[0x85C - 0x48];
    s32 unk85C;
    s32 unk860;
    s32 unk864;
} S_D_00328220;

extern S_D_00328220 D_00328220;
extern s32 D_00327A98[];
extern s32 D_0031BF20[];
extern char D_002F18A8[], D_002F18B8[], D_002F18C0[], D_002F18C8[], D_002F18D0[], D_002F18D8[], D_002F18E0[], D_002F18E8[];
extern void func_001CEAB8(f32);
extern void func_001D30D8(s32, s32, s32, s32);
extern char *func_001E1720(char *);
extern void func_00269400(f32, f32);
extern void func_00269448(s32, s32, s32, s32);
extern void func_0026AB40(char *, ...);
extern int func_002C6228(char *, const char *, ...);

static inline s32 ftoi(f32 f)
{
    union { f32 f; u32 u; } v;
    s32 m, s;
    v.f = f;
    s = 0x9D - ((v.u >> 23) & 0xFF);
    if ((u32)s >= 32)
        s = 31;
    m = ((v.u & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f)
        return -m >> s;
    else
        return m >> s;
}

void func_001EF920(void)
{
    char buf[256];
    s32 level;

    if (D_00328220.unk85C != 0 && D_00327A98[0] == 8 && D_0031BF20[0] != 2) {
        func_001CEAB8(1.2f);
        level = ftoi(D_00328220.unk28 / 10.0f) + 1;
        if (level > 7)
            level = 7;
        func_002C6228(buf, D_002F18A8, func_001E1720(D_002F18B8), level, 7);
        func_00269400(24.0f, 60.0f);
        func_00269448(0, 1, 0, 0);
        func_0026AB40(buf);
        func_002C6228(buf, D_002F18C0, func_001E1720(D_002F18C8), D_00328220.unk864);
        func_00269400(616.0f, 60.0f);
        func_00269448(2, 1, 0, 0);
        func_0026AB40(buf);
        func_00269448(1, 1, 0, 0);
        func_00269400(520.0f, 230.0f);
        func_0026AB40(D_002F18D0, D_00328220.unk38[0]);
        func_00269400(520.0f, 290.0f);
        func_0026AB40(D_002F18D8, D_00328220.unk38[1]);
        func_00269400(520.0f, 350.0f);
        func_0026AB40(D_002F18E0, D_00328220.unk38[2]);
        func_00269400(520.0f, 410.0f);
        func_0026AB40(D_002F18E8, D_00328220.unk38[3]);
        func_001D30D8(D_00328220.unk38[0], D_00328220.unk38[1], D_00328220.unk38[2], D_00328220.unk38[3]);
    }
}
