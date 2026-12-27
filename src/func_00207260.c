#include "common.h"

typedef struct { u8 pad0[0x10]; f32 radius; } Node207260;
typedef struct { Node207260 *node; u8 pad[0x10]; } Slot207260;
typedef struct {
    char *owner;
    s32 unk4, unk8;
    s32 unkC;
    s32 unk10;
    Node207260 *nodes[8];
    Slot207260 slots[8];
    s32 unkD4;
} S207260;
typedef struct { f32 x, y, z; } Vec207260;
typedef struct { char c[2]; } __attribute__((aligned(2))) Suf207260;
extern S207260 D_0032AD40;
extern Suf207260 D_002F3640;
extern Vec207260 D_002F3648;
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern Node207260 *func_00275660(void *, char *, s32);
extern void func_00275280(Node207260 *, f32 *);
extern void func_0028BA40(f32 *, Vec207260 *);
extern void func_0028C328(Vec207260 *, f32);
extern void func_0028D5A8(Vec207260 *, f32 *);

void func_00207260(void)
{
    char name[0x40];
    Suf207260 suf;
    f32 mat[16];
    Vec207260 v;
    s32 i;

    for (i = 0; i != 8; i++) {
        Node207260 *node;

        strcpy(name, "face1butt0");
        *(u16 *)suf.c = *(u16 *)D_002F3640.c;
        suf.c[0] += i;
        strcat(name, suf.c);
        node = func_00275660(*(void **)(D_0032AD40.owner + 0x2C), name, 0x18);
        D_0032AD40.nodes[i] = node;
        func_00275280(node, mat);
        D_0032AD40.slots[i].node = node;
        if (i == 7) {
            v = D_002F3648;
            func_0028C328(&v, node->radius + node->radius);
            func_0028D5A8(&v, mat);
            func_0028BA40(&mat[12], &v);
            D_0032AD40.unkD4 = 0;
        }
    }
    D_0032AD40.unkC = 0;
}
