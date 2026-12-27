#include "common.h"

typedef struct { s32 x0; f32 vy; f32 vz; char padC[0x10]; u8 active; char pad1D[0x13]; } BombSub107070;
typedef struct {
    u8 *obj;
    f32 time;
    BombSub107070 sub;
    s32 fizz;
    s32 aimed;
    s32 x40;
} Bomb107070;
extern char D_002E45C0[], D_002E45D0[], D_002E45E0[], D_002E45F0[];
extern f32 D_0031BDAC[];
extern u8 *D_00338B10[];
void func_00173F50(void *, char *);
void func_00274298(void *, s32);
void func_00274660(s32, void *, s32);
void func_00275280(void *, void *);
void func_001A4328(void *, s32, f32);
void func_0028D7F8(f32 *, void *);
s32 func_0023F970(void *);
void func_0015E080(void *, s32, f32 *, f32);
void func_0028D5A8(void *, void *);
f32 *func_001C8248(void *, char *, s32);
s32 func_0024DC88(void *, char *);
void func_0024D2C0(s32, s32);
void func_0024DC68(s32, f32);
void func_00106FE0(void *);
static inline void copy3_107070(f32 *d, f32 *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }
#define G (*(Bomb107070 *)D_002FDD20)
void func_00107070(u8 *obj)
{
    f32 m[16];
    f32 m2[16];
    f32 vec[4];
    BombSub107070 *sub;

    func_00173F50(obj, D_002E45C0);
    G.obj = obj;
    sub = &G.sub;
    func_00274298(*(void **)(obj + 0x2c), **(s32 **)(*(u8 **)(obj + 0x2c) + 0x2c));
    func_00274660(*(s32 *)(D_00338B10[0] + 0xe0), *(void **)(obj + 0x2c), 8);
    func_00275280(*(void **)(obj + 0x2c), m);
    *(u16 *)(obj + 0x10) |= 0x80;
    func_001A4328(*(void **)(obj + 0x2c), 1, 1.0f);
    copy3_107070(vec, (f32 *)(obj + 0xe8));
    func_0028D7F8(vec, m);
    func_0015E080(sub, func_0023F970(*(void **)(obj + 0x2c)), vec, 200.0f);
    if (G.aimed) {
        G.sub.active = 1;
        G.sub.x0 = 0;
        G.sub.vy = *func_001C8248((void *)D_0031BEB4.unk0, D_002E45D0, 0);
        G.sub.vz = *func_001C8248((void *)D_0031BEB4.unk0, D_002E45E0, 0);
        func_00275280(*(void **)((u8 *)D_0031BEB4.unk0 + 0x2c), m2);
        func_0028D5A8(sub, m2);
    } else {
        G.sub.active = 1;
        G.sub.vy = 20.0f;
        G.sub.x0 = 0;
        G.sub.vz = 0.0f;
    }
    G.time = D_0031BDAC[0] + 3.0f;
    G.fizz = func_0024DC88(obj, D_002E45F0);
    func_0024D2C0(G.fizz, 1);
    func_0024DC68(G.fizz, 0.0f);
    G.x40 = 0;
    func_00106FE0(&G);
}
