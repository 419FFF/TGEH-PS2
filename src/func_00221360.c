#include "common.h"

typedef struct {
    f32 mat[16];
    void *node;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    void *acme[4];
    s32 unk64;
    s32 unk68;
    s32 pad6C[8];
    s32 unk8C;
    s32 pad90[3];
    s32 sndLock, sndButton, sndGrind, sndWrong, sndDummy;
} S221360;
typedef struct { u8 pad[0x1066]; u16 flags; } F221360;
extern S221360 D_00333E50;
extern void *D_00320058;
extern F221360 D_00324528;
extern char D_002F4D30[], D_002F4D40[], D_002F4D50[], D_002F4D60[], D_002F4D70[], D_002F4D80[];
extern char D_002F4D90[], D_002F4D98[], D_002F4DA0[], D_002F4DA8[];
extern void *func_00275660(void *, char *, s32);
extern void func_00275280(void *, f32 *);
extern s32 func_0024DD18(char *);
extern s32 func_001C8738(char *);
extern void func_002756A8(void *, s32);

#define MODEL(p) (*(void **)((char *)(p) + 0x2C))

static inline void flag_set(F221360 *f) { f->flags |= 0x100; }

void func_00221360(void)
{
    void *node = func_00275660(MODEL(D_00320058), D_002F4D30, 0);
    S221360 *g = &D_00333E50;
    void *model;

    g->node = node;
    if (node == 0) {
        return;
    }
    func_00275280(node, g->mat);
    g->unk44 = 0;
    g->unk64 = 0;
    g->unk68 = 0;
    g->unk4C = 0;
    g->unk8C = 0;
    g->sndGrind = func_0024DD18(D_002F4D40);
    g->sndLock = func_0024DD18(D_002F4D50);
    g->sndButton = func_0024DD18(D_002F4D60);
    g->sndWrong = func_0024DD18(D_002F4D70);
    g->sndDummy = func_001C8738(D_002F4D80);
    flag_set(&D_00324528);
    model = MODEL(D_00320058);
    g->acme[0] = func_00275660(model, D_002F4D90, 0);
    g->acme[1] = func_00275660(model, D_002F4D98, 0);
    g->acme[2] = func_00275660(model, D_002F4DA0, 0);
    g->acme[3] = func_00275660(model, D_002F4DA8, 0);
    func_002756A8(g->acme[0], 1);
    func_002756A8(g->acme[1], 1);
    func_002756A8(g->acme[2], 1);
    func_002756A8(g->acme[3], 1);
}
