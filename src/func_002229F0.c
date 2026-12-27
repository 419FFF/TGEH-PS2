#include "common.h"

typedef struct {
    char pad0[0x40];
    f32 pos[4];
    char pad50[0xD6];
    s8 unk126;
    char pad127[9];
} S_func_002229F0_entry;
typedef struct {
    char pad0[0x10];
    S_func_002229F0_entry e[0x1A];
} S_D_00333F00;
typedef struct {
    char pad0[0x10];
    s16 unk10;
    char pad12[6];
} S_func_002229F0_item;
typedef struct {
    char pad0[0x10];
    S_func_002229F0_item *unk10;
} S_D_0031BEC4;
extern S_D_0031BEC4 *D_0031BEC4;
extern s32 D_003279E0;
extern S_D_00333F00 *D_00333F00;
extern s32 D_00320058;
extern char D_002F4EA8[];
void func_00275280(s32, f32 *);
void func_0028D5A8(f32 *, f32 *);
s32 func_00222948(s32);
void func_0028BBF8(f32 *, f32 *, f32 *);
f32 func_0028C0A0(f32 *);
int func_002C6228(char *, const char *, ...);
f32 *func_001C8248(s32, char *, s32);
void func_00222B80(S_func_002229F0_entry *);

void func_002229F0(void) {
    f32 v[4] __attribute__((aligned(16)));
    f32 tmp[4] __attribute__((aligned(16)));
    f32 mat[16] __attribute__((aligned(16)));
    char name[0x100];
    S_D_00333F00 *base = D_00333F00;
    S_func_002229F0_entry *best;
    s32 bi;
    f32 bd = 10000.0f;
    s32 i;

    if (D_0031BEC4->unk10[D_003279E0].unk10 != 0) {
        func_00275280(*(s32 *)(D_0031BEB4.unk0 + 0x2C), mat);
        v[0] = 0.0f;
        v[1] = 0.0f;
        v[2] = 1.0f;
        func_0028D5A8(v, mat);
        for (i = 0; i < 0x1A; i++) {
            if (func_00222948(i)) {
                f32 d;
                func_0028BBF8(tmp, base->e[i].pos, &mat[12]);
                tmp[1] = 0.0f;
                d = func_0028C0A0(tmp);
                if (d < bd) {
                    bd = d;
                    best = &base->e[i];
                    bi = i;
                }
            }
        }
        if (bd <= 100.0f) {
            f32 *pf;
            func_002C6228(name, D_002F4EA8, bi);
            pf = func_001C8248(D_00320058, name, 0);
            func_00222B80(best);
            *pf = best->unk126;
        }
    }
}
