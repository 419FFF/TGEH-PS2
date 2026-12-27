#include "common.h"

extern s32 D_00327A88;
extern f32 D_003018E0, D_003018E4, D_003018E8, D_003018EC;
extern s32 D_003018D0, D_003018D4;
typedef struct { s32 *obj; } C_15E280;
typedef struct { u8 pad[0x2C]; C_15E280 *c; } B_15E280;
typedef struct { u8 pad[0x2C]; B_15E280 *b; } A_15E280;
extern A_15E280 *D_003018D8;
extern s32 D_00301AB4, D_00301AC0;
extern char D_002E9BF0[];
void func_00167818(s32, f32, f32);
void func_00274660(s32 *, s32, s32);
s32 func_00276B50(char *);
void func_00162050(void);
void func_00163720(void);
void func_001642A8(void);
void func_00166218(void);
void func_001665A0(void);
void func_00167470(void);

void func_0015E280(void) {
    D_003018E8 = 1.0f;
    D_003018EC = 1.0f;
    D_003018E0 = 2.4f;
    D_003018E4 = 3.3f;
    func_00167818(D_00327A88, 2.4f, 3.3f);
    D_003018D8 = (A_15E280 *)D_0031BEB4.unk0;
    D_003018D0 = 0;
    D_003018D4 = 1;
    func_00274660(D_003018D8->b->c->obj, D_00327A88, 0);
    D_00301AB4 = func_00276B50(D_002E9BF0);
    func_00162050();
    func_00167470();
    func_00163720();
    func_00166218();
    func_001642A8();
    func_001665A0();
    D_00301AC0 = 0;
}
