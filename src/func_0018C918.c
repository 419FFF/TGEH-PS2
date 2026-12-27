#include "common.h"

extern char D_002EBA08[];
extern char D_002EBA18[];
extern s32 D_002DA314, D_002DA318, D_0030D900;
extern f32 D_0030D908;
extern s32 func_0024DC88(char *, char *);
extern void func_0024D438(s32);
extern void func_00275280(s32, f32 *);
extern void func_00274ED8(s32, f32 *, s32);
extern void func_002751D8(s32);
extern char *func_00275660(s32, char *, s32);

typedef struct { char pad[0x2C]; s32 node; } P_18C918;

void func_0018C918(void)
{
    f32 m[16];
    P_18C918 *player = (P_18C918 *)D_0031BEB4.unk0;
    s32 node = player->node;
    char *r;

    func_0024D438(func_0024DC88((char *)player, D_002EBA08));
    func_00275280(node, m);
    m[13] += 10000.0f;
    func_00274ED8(node, m, 0);
    func_002751D8(node);
    D_002DA314 = 1;
    D_002DA318 = 0;
    D_0030D900 = 0;
    D_0030D908 = -1.0f;
    r = func_00275660(player->node, D_002EBA18, 0);
    *(u16 *)(r + 0x20) |= 1;
}
