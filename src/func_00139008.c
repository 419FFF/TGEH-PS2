#include "common.h"

typedef struct { s32 type; u8 pad4[0xC]; f32 unk10; u8 pad14[0x134]; void (*cb)(); void *list; u8 pad150[0x10]; } Params139008;
typedef struct { s32 pad0[2]; f32 vel[3]; u8 pad14[0x28]; s32 unk3C; } Bomb139008;
extern f32 D_003006D4;
extern char D_00300B08[];
extern char D_002E62C8[];
extern char D_002E7550[];
extern char D_002E7560[];
extern void *func_002C5700(void *, s32, s32);
extern void func_00123F20();
extern void func_00173830(void *, void *, void *);
extern f32 func_001CE368(s32);
extern s32 func_001C8008(char *);
extern void func_00102B58(s32, s32);
extern f32 *func_001C8248(s32, char *, s32);
extern void func_00275280(s32, f32 *);
extern void func_0028D5A8(f32 *, f32 *);

void func_00139008(void *a, u8 *b) {
    Params139008 p;
    f32 m[16];

    func_002C5700(&p, 0, sizeof(p));
    p.type = 0x11;
    p.list = D_00300B08;
    p.cb = func_00123F20;
    p.unk10 = 30.0f;
    func_00173830(a, b + 0x10, &p);
    if (func_001CE368(*(s32 *)(b + 0x2D8)) >= 3.0f) {
        Bomb139008 *bomb = (Bomb139008 *)D_002FDD20;
        bomb->unk3C = 1;
        func_00102B58(func_001C8008(D_002E62C8), 0x1D);
        bomb->vel[0] = 0.0f;
        bomb->vel[1] = *func_001C8248(D_0031BEB4.unk0, D_002E7550, 0) * D_003006D4;
        bomb->vel[2] = *func_001C8248(D_0031BEB4.unk0, D_002E7560, 0) * D_003006D4;
        func_00275280(*(s32 *)(D_0031BEB4.unk0 + 0x2C), m);
        func_0028D5A8(bomb->vel, m);
        *(s32 *)b = 0x3E;
    }
}
