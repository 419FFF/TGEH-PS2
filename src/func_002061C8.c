#include "common.h"

typedef struct { u8 pad[0x130]; s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 pad10; f32 pos[3]; u8 pad20[0x10]; u8 unk30[0x40]; u8 unk70[0x40]; s32 unkB0; s32 padB4; u8 unkB8; } View;
typedef struct { u8 pad[0x1C34]; s32 sel0; s32 sel1; } Mgr;
extern u8 D_0032AD40[];
extern f32 D_002DB1B8[];
void func_00275280(s32, void *);

#define VIEW(i) ((View *)(D_0032AD40 + (i) * 0xC0))
#define MGR ((Mgr *)D_0032AD40)

static inline void copy3(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void start(s32 i) {
    View *e = VIEW(i);
    copy3(VIEW(i)->pos, D_002DB1B8);
    e->unkB8 = 0;
    e->unkB0 = 0;
    func_00275280(e->unk0, VIEW(i)->unk30);
    func_00275280(e->unkC, VIEW(i)->unk70);
}

void func_002061C8(s32 i) {
    View *e = VIEW(i);
    if (e->unk4 == 0) {
        if (MGR->sel0 == -1) {
            MGR->sel0 = i;
            start(i);
        } else if (MGR->sel1 == -1 && MGR->sel0 != i) {
            MGR->sel1 = i;
            start(i);
        }
    }
}
