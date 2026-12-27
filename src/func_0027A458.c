#include "common.h"

typedef struct { char p0[0x13]; u8 flags; } Info_27A;
typedef struct {
    char p0[8]; u32 frame; char pC[0x48]; Info_27A *info; char p58[0xC];
    f32 depth; f32 alpha;
} Item_27A;
typedef struct { char p0[0x2A]; u16 count; } Group_27A;
extern Group_27A *D_00342E14;
extern s32 D_00342E18;
extern s32 D_00342E1C;
extern Item_27A *D_00342E20[];
extern Item_27A *D_00342FB0[];
extern s32 D_00343170;
extern u32 D_002DCEF8;
extern s32 D_002DCF10;
s32 func_00262A00(Group_27A *, s32);
void func_00278250(Item_27A *);
void func_00278868(Item_27A *);
void func_00278CD8(Item_27A *);

static inline void add_27A(Item_27A *item) {
    s32 m = D_00342E1C;
    D_00342E1C = m + 1;
    D_00342FB0[m] = item;
}

void func_0027A458(void) {
    Item_27A *item;
    s32 i, j, k, n, res;

    if (D_00342E14 == 0)
        return;

    for (i = 0; i < D_00342E18; i++) {
        item = D_00342E20[i];
        if (D_002DCEF8 - item->frame > 2) {
            func_00278250(item);
            for (j = i; j < D_00342E18 - 1; j++)
                D_00342E20[j] = D_00342E20[j + 1];
            D_00342E18--;
        }
    }

    if ((u32)D_00342E18 > 1) {
        for (i = 0; i < D_00342E18 - 1; i++) {
            k = i + 1;
            for (j = 0; j < D_00342E18 - k; j++) {
                Item_27A *cur = D_00342E20[j];
                Item_27A *next = D_00342E20[j + 1];
                if (next->depth < cur->depth) {
                    D_00342E20[j] = next;
                    D_00342E20[j + 1] = cur;
                }
            }
        }
    }

    if ((u32)D_00342E18 > 1) {
        for (i = D_00342E18 - 1; i >= 0; i--) {
            if (D_00342E20[i]->info && (D_00342E20[i]->info->flags & 0x10)) {
                for (j = i; j > 0; j--) {
                    item = D_00342E20[j - 1];
                    D_00342E20[j - 1] = D_00342E20[j];
                    D_00342E20[j] = item;
                }
            }
        }
    }

    res = func_00262A00(D_00342E14, 0);
    if (res) {
        n = D_00342E18;
        D_00342E1C = 0;
        if (n > D_002DCF10)
            n = D_002DCF10;
        D_00343170 = res;
        for (i = 0; i < n; i++) {
            item = D_00342E20[i];
            item->frame = D_002DCEF8;
            func_00278CD8(item);
            if (item->alpha > 0.0f) {
                func_00278868(item);
                add_27A(item);
            }
        }
        D_00342E14->count--;
        for (i = 0; i < D_00342E18; i++)
            D_00342E20[i]->depth = 100000000.0f;
    }
}
