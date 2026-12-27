#include "common.h"

typedef struct {
    char pad0[0x10];
    f32 mtx[16];
    s32 path;
    char pad54[8];
    f32 dist;
    f32 dist2;
    f32 pos[3];
    f32 pad70;
    f32 ahead[3];
    f32 pad80;
    f32 dir[3];
} Work201C30;
extern Work201C30 D_0032A190;
f32 func_00200638(f32);
void func_00275860(s32, f32, f32 *, f32 *);
void func_0028D7F8(f32 *, f32 *);
void func_0028D5A8(f32 *, f32 *);
void func_001C8F70(void *);
void func_00275280(void *, f32 *);
void func_00274ED8(void *, f32 *, s32);
void func_001C90B8(void *);
#define PLAYER (*(u8 **)&D_0031BEB4)
void func_00201C30(void)
{
    f32 m[16];
    f32 f;

    D_0032A190.dist2 = func_00200638(D_0032A190.dist);
    f = func_00200638(D_0032A190.dist + 500.0f);
    func_00275860(D_0032A190.path + 4, D_0032A190.dist2, D_0032A190.pos, D_0032A190.dir);
    func_00275860(D_0032A190.path + 4, f, D_0032A190.ahead, 0);
    func_0028D7F8(D_0032A190.pos, D_0032A190.mtx);
    func_0028D5A8(D_0032A190.dir, D_0032A190.mtx);
    func_0028D7F8(D_0032A190.ahead, D_0032A190.mtx);
    func_001C8F70(PLAYER);
    func_00275280(*(void **)(PLAYER + 0x2c), m);
    m[12] = D_0032A190.pos[0];
    m[13] = D_0032A190.pos[1];
    m[14] = D_0032A190.pos[2];
    func_00274ED8(*(void **)(PLAYER + 0x2c), m, 0);
    func_001C90B8(PLAYER);
}
