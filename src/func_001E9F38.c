#include "common.h"

typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx_1E9F38;
typedef struct { char *obj; s32 handle; s32 pad[2]; Mtx_1E9F38 mat; } Sub_1E9F38;
typedef struct { char pad[0x1950]; Sub_1E9F38 sub; char pad19a0[0x40]; s32 unk19E0; } Game_1E9F38;
void func_0028BBF8(f32 *, void *, void *);
void func_0028D5A8(f32 *, void *);
void func_0028BA40(f32 *, void *);
void func_00212E00(void *, s32);
char *func_001C8008(char *);
void func_00275280(s32, Mtx_1E9F38 *);
void func_00274ED8(s32, Mtx_1E9F38 *, s32);
void func_002751D8(s32);
void func_00102B58(void *, s32);
extern char D_002F1190[];

void func_001E9F38(char *param)
{
    Game_1E9F38 *g = (Game_1E9F38 *)D_00327E20[0];
    f32 vec[4] __attribute__((aligned(16)));
    Mtx_1E9F38 mat;
    Mtx_1E9F38 *src;
    Mtx_1E9F38 *dst;
    Sub_1E9F38 *sub;
    f32 *pos;

    func_0028BBF8(vec, param + 0xD0, param + 0x80);
    src = (Mtx_1E9F38 *)(param + 0x10);
    dst = &g->sub.mat;
    sub = &g->sub;
    func_0028D5A8(vec, src);
    func_0028BA40(vec, param + 0x40);
    dst->m[0][0] = src->m[0][0];
    dst->m[0][1] = src->m[0][1];
    dst->m[0][2] = src->m[0][2];
    dst->m[1][0] = src->m[1][0];
    dst->m[1][1] = src->m[1][1];
    dst->m[1][2] = src->m[1][2];
    dst->m[2][0] = src->m[2][0];
    dst->m[2][1] = src->m[2][1];
    dst->m[2][2] = src->m[2][2];
    pos = g->sub.mat.m[3];
    pos[0] = vec[0];
    pos[1] = vec[1];
    pos[2] = vec[2];
    func_00212E00(dst, *(s32 *)(g->sub.obj + 0x2C));
    func_00275280(*(s32 *)(func_001C8008(D_002F1190) + 0x2C), &mat);
    mat.m[3][0] += mat.m[2][0] * 200.0f;
    mat.m[3][1] += 150.0f;
    mat.m[3][2] += mat.m[2][2] * 200.0f;
    sub->mat = mat;
    func_00212E00(dst, *(s32 *)(g->sub.obj + 0x2C));
    func_00274ED8(sub->handle, &mat, 0);
    func_002751D8(sub->handle);
    func_00102B58(g->sub.obj, 0x2F);
    g->unk19E0 = 1;
}
