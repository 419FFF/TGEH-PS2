#include "common.h"

typedef struct { u8 pad0[0x280]; s32 state; char *witch; char *frog; u8 pad28C[0x2D8 - 0x28C]; s32 unk2D8; u8 pad2DC[0xC]; s32 unk2E8; } S22D100;
typedef struct { s32 mode; } State22D100;
typedef struct { u8 pad0[0x2C]; void *model; u8 pad30[0xE8 - 0x30]; f32 pos[3]; u8 padF4[4]; f32 unkF8; u8 padFC[0x14]; State22D100 *state; } Player22D100;
extern S22D100 D_00337EC0;
extern void func_0013C540(void *, State22D100 *);
extern void func_001C8F70(void *);
extern void func_001C90B8(void *);
extern void func_0024D2C0(s32, s32);
extern s32 func_0024DC88(s32, char *);
extern void func_00274ED8(void *, f32 *, s32);
extern void func_002751D8(void *);
extern void func_00275280(void *, f32 *);
extern void *func_00275660(void *, char *, s32);
extern void func_002756A8(void *, s32);
extern void func_0028D7F8(f32 *, f32 *);
extern char D_002F5CD0[];
extern char D_002F5CD8[];

#define PLAYER (*(Player22D100 **)&D_0031BEB4)
#define MODEL(p) (*(void **)((p) + 0x2C))

void func_0022D100(s32 bank)
{
    f32 m[16];
    f32 v[4];
    f32 *pos;
    Player22D100 *p;
    State22D100 *state = PLAYER->state;
    S22D100 *w = &D_00337EC0;

    func_0013C540(PLAYER, state);
    p = PLAYER;
    state->mode = 1;
    func_001C90B8(p);
    func_001C8F70(w->witch);
    func_002756A8(func_00275660(MODEL(w->witch), D_002F5CD0, 0x18), 0);
    func_002756A8(PLAYER->model, 0);
    func_002756A8(MODEL(w->witch), 1);
    func_002756A8(MODEL(w->frog), 0);
    func_00275280(PLAYER->model, m);
    pos = PLAYER->pos;
    v[0] = pos[0];
    v[1] = pos[1];
    v[2] = pos[2];
    v[1] -= PLAYER->unkF8;
    func_0028D7F8(v, m);
    m[12] = v[0];
    m[13] = v[1];
    m[14] = v[2];
    func_00274ED8(MODEL(w->witch), m, 0);
    func_002751D8(MODEL(w->witch));
    w->state = 5;
    w->unk2D8 = 0;
    w->unk2E8 = 0;
    func_0024D2C0(func_0024DC88(bank, D_002F5CD8), 0);
}
