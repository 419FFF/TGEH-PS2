#include "common.h"

typedef struct { s32 kind; f32 color[3]; s32 flags[2]; f32 scale; s32 tail[2]; } LightP;
typedef struct FrameX { char pad[0x2C]; s32 *parent; } FrameX;
typedef struct { char pad[0x2C]; FrameX *frame; } ObjY;
typedef struct { f32 m[16]; } __attribute__((aligned(16))) MtxY;
extern char D_002F68C0[], D_002F68D0[], D_002F68D8[], D_002F68E0[], D_002F68F0[], D_002F6900[], D_002F6908[];
extern ObjY *D_00338810, *D_00338814, *D_00338818;
extern s32 D_00338828;
extern s32 D_00338830[2];
extern s32 D_0033883C, D_00338840;
extern u32 D_00338888;
s32 func_00262BD8(char *);
void func_00167818(s32, f32, f32);
void *func_002C5700(void *, s32, s32);
s32 func_0026C4A8(char *, LightP *);
void func_0028C990(MtxY *);
void func_0028DF00(MtxY *, f32, f32, f32);
void func_00274ED8(s32, MtxY *, s32);
void func_00274628(s32, s32, s32);
void func_00288C08(char *);
ObjY *func_001C8008(char *);
s32 func_00275660(FrameX *, char *, s32);
void func_002756A8(s32, s32);
void func_00274298(s32, FrameX *);

void func_00239730(void)
{
    LightP p;
    MtxY m;

    D_00338828 = func_00262BD8(D_002F68C0);
    func_00167818(D_00338828, 1.2f, 1.6f);
    func_002C5700(&p, 0, sizeof(p));
    p.kind = 1;
    p.flags[1] = 0;
    p.scale = 1.0f;
    p.tail[0] = 0;
    p.tail[1] = 0;
    p.color[0] = 1.0f;
    p.color[1] = 1.0f;
    p.color[2] = 1.0f;
    D_00338830[0] = func_0026C4A8(D_002F68D0, &p);
    func_0028C990(&m);
    func_0028DF00(&m, -2.74889125f, 2.3561925f, 0.0f);
    func_00274ED8(D_00338830[0], &m, 0);
    func_002C5700(&p, 0, sizeof(p));
    p.kind = 0;
    p.scale = 1.0f;
    p.color[0] = 0.3f;
    p.color[1] = 0.3f;
    p.color[2] = 0.4f;
    D_00338830[1] = func_0026C4A8(D_002F68D0, &p);
    func_00274628(D_00338828, D_00338830[0], 3);
    func_00274628(D_00338828, D_00338830[1], 3);
    func_00288C08(D_002F68D8);
    D_00338810 = func_001C8008(D_002F68E0);
    D_00338814 = func_001C8008(D_002F68F0);
    D_00338818 = func_001C8008(D_002F6900);
    if (D_00338814 != NULL)
        func_002756A8(func_00275660(D_00338814->frame, D_002F6908, 0x18), 0);
    if (D_00338810 != NULL && D_00338810->frame->parent != NULL)
        func_00274298(*D_00338810->frame->parent, D_00338810->frame);
    if (D_00338814 != NULL && D_00338814->frame->parent != NULL)
        func_00274298(*D_00338814->frame->parent, D_00338814->frame);
    if (D_00338818 != NULL && D_00338818->frame->parent != NULL)
        func_00274298(*D_00338818->frame->parent, D_00338818->frame);
    D_00338888 = 0;
    D_00338840 = 0;
    D_0033883C = 0;
}
