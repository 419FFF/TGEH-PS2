#include "common.h"

typedef struct {
    char pad0[0x320];
    char *name;
    s32 unk324;
    s32 unk328;
    s32 unk32C;
} Item6D;
typedef struct {
    Item6D *item;
    s32 unk4;
    s32 state;
    s32 unkC;
    s32 unk10;
    s32 handle[2];
    char pad1C[0x10];
    char *name;
    s32 unk30;
} Chan6D;
extern s32 D_002D9FE0;
extern Item6D *D_003018DC;
extern Item6D *D_0030A530;
extern Item6D *D_002D9FDC;
extern f32 D_002D9FD0;
extern s32 D_002D9FD4;
extern s32 D_002D9FFC;
extern s32 D_002DA000;
extern f32 D_002DAB30;
extern f32 D_002DC7F0;
extern Chan6D *D_0030A528;
extern Chan6D *D_0030A52C;
extern Item6D D_0030A880;
extern s32 func_0016D270(Chan6D *c);
extern void func_0016CEE0(Chan6D *c, s32 i);
extern void func_0016D018(Chan6D *c, s32 i);
extern s32 func_002C7DC8(char *a, char *b);

void func_0016D848(void)
{
    Item6D *item;
    Chan6D *c;
    Item6D *src;
    char *name;
    s32 i;

    if (!D_002D9FE0)
        D_0030A530 = D_003018DC;
    if (D_0030A530 == D_002D9FDC) {
        D_002D9FD0 = 0.0f;
        return;
    }
    if (func_0016D270(D_0030A528) && func_0016D270(D_0030A52C)) {
        if (D_002D9FDC == &D_0030A880 || D_0030A530 == &D_0030A880 || !D_002D9FDC || !D_0030A530 || D_002D9FE0)
            D_002D9FFC = 1;
        else
            D_002D9FFC = 0;
        item = D_0030A530;
        if ((item->name && D_0030A528->name && !func_002C7DC8(item->name, D_0030A528->name))
            || (!item->name && !D_0030A528->name))
            D_002DA000 = 1;
        else
            D_002DA000 = 0;
        if (!D_002DA000 && !D_002D9FFC) {
            D_002D9FD0 += D_002DAB30;
            if (D_002D9FD0 < 2.0f)
                return;
        }
        D_002D9FDC = D_0030A530;
        D_002D9FD0 = 0.0f;
        if (D_002DA000) {
            D_0030A52C->item = item;
            return;
        }
        c = D_0030A52C;
        D_0030A52C = D_0030A528;
        D_0030A528 = c;
        c->item = item;
        c->unk4 = 0;
        if (c->handle[0]) {
            func_0016CEE0(c, 0);
            func_0016D018(D_0030A528, 0);
        }
        if (D_002D9FD4 && D_0030A528->handle[1]) {
            func_0016CEE0(D_0030A528, 1);
            func_0016D018(D_0030A528, 1);
        }
        D_0030A528->state = 0;
        if (D_002D9FD4) {
            i = 0;
            if (D_002DC7F0 > 0.5f)
                i = 1;
            if (D_0030A52C->handle[i]) {
                func_0016CEE0(D_0030A52C, i);
                func_0016D018(D_0030A52C, i);
            }
        }
        if (D_0030A52C->state)
            D_0030A52C->state = 4;
        c = D_0030A528;
        src = c->item;
        name = src->name;
        c->name = name;
        c->unk30 = src->unk324;
        if (name) {
            c->state = 1;
            c->unkC = src->unk32C;
        }
    }
}
