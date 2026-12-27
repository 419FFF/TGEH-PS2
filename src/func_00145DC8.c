#include "common.h"

typedef struct { s32 unk0, unk4, unk8; u8 pad[0x20]; } Door145;
typedef struct { s32 unk0; u8 unk4[0x68]; s32 unk6C; u8 unk70[0x1F8]; Door145 *door; u8 unk26C[8]; s32 unk274; } Obj145;
typedef struct { char name[0xC]; s32 num; } Name145;

extern Obj145 *func_0026DD50(s32, s32, s32);
extern s32 func_002518A8(char *);
extern void func_00251A30(s32, u8 *, s32);
extern void func_0014DA68(u8 *, u8 *);
extern s32 func_002C6228(char *, const char *, ...);
extern s32 func_00275660(s32, char *, s32);
extern s32 func_002C7DC8(char *, char *);
extern s32 func_00145890(s32, s32, s32, u8 *);
extern Door145 *D_00301864;
extern s32 D_00301860;
extern s32 D_0031BF2C;
extern char D_002E7EF0[], D_002E7F00[], D_002E7F08[], D_002E7F10[], D_002E7F20[], D_002E7F28[];
extern char D_002E7F40[] __attribute__((aligned(8)));

void func_00145DC8(u8 *self)
{
    char buf[256];
    Name145 *name = (Name145 *)(self + 0x130);
    Obj145 *p;

    p = func_0026DD50(0x278, 1, 1);
    *(Obj145 **)(self + 0x110) = p;
    func_00251A30(func_002518A8(D_002E7EF0), self, 1);
    func_0014DA68(self, (u8 *)p + 4);
    if (!D_00301864)
        D_00301864 = (Door145 *)func_0026DD50(0x108, 1, 1);
    p->door = &D_00301864[D_00301860++];
    if (name->num)
        func_002C6228(buf, D_002E7F00, name, name->num);
    else
        func_002C6228(buf, D_002E7F08, name);
    p->door->unk0 = func_00275660(**(s32 **)(*(u8 **)(self + 0x2C) + 0x2C), buf, 0);
    if (name->num)
        func_002C6228(buf, D_002E7F10, name, name->num);
    else
        func_002C6228(buf, D_002E7F20, name);
    if (!func_002C7DC8(buf, D_002E7F28))
        __builtin_memcpy(buf, D_002E7F40, 16);
    p->door->unk4 = func_00275660(p->door->unk0, buf, 0);
    p->door->unk8 = 0;
    p->unk0 = 0;
    p->unk6C = func_00145890(D_0031BF2C, 0x19, func_002518A8(D_002E7EF0), self);
    p->unk274 = 1;
}
