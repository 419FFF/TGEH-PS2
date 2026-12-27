#include "common.h"

typedef struct { s32 a; char p4[8]; s32 d; u16 e; char p12[6]; } Item13E370;
typedef struct { char p0[0xC]; s32 count; Item13E370 *items; } List13E370;
s32 func_002410C8(void);
void func_002C5558(void *, void *, s32);
void func_0013C698(s32);
extern s32 D_002D9C7C;
extern s32 D_002D9C80;
extern s32 D_002D9C88;
extern List13E370 *D_0031BEC4;
extern s32 D_0031BF60;
extern s32 D_003279B8;
extern s32 D_003279BC;
extern s32 D_003279D8;
extern s32 D_003279DC;

void func_0013E370(s32 arg0)
{
    Item13E370 buf[22];

    if (D_002D9C80 != 0) {
        return;
    }
    D_002D9C88 = func_002410C8() & 1;
    if (D_002D9C7C != 0 || D_002D9C78 != 0) {
        func_002C5558(buf, D_0031BEC4->items, D_0031BEC4->count * sizeof(Item13E370));
    }
    if (D_002D9C7C != 0) {
        s32 i = D_003279DC;
        List13E370 *l = D_0031BEC4;

        l->items[i].a = 0;
        l->items[i].e = 0;
        l->items[i].d = 0;
    }
    if (D_002D9C78 != 0) {
        List13E370 *l;
        s32 i, j, k;

        i = D_003279B8;
        l = D_0031BEC4;
        j = D_003279BC;
        l->items[i].a = 0;
        k = D_003279D8;
        l->items[i].e = 0;
        l->items[i].d = 0;
        l->items[j].a = 0;
        l->items[j].e = 0;
        l->items[j].d = 0;
        l->items[k].a = 0;
        l->items[k].e = 0;
        l->items[k].d = 0;
    }
    D_0031BF60 = 0;
    func_0013C698(arg0);
    if (D_002D9C7C != 0 || D_002D9C78 != 0) {
        func_002C5558(D_0031BEC4->items, buf, D_0031BEC4->count * sizeof(Item13E370));
    }
}
