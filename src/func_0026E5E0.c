#include "common.h"

typedef struct {
    u8 pad0[0x10];
    void *unk10, *unk14, *unk18, *unk1C, *unk20, *unk24, *unk28;
    u8 pad2C[4];
    void *unk30;
    u8 pad34[4];
    void *unk38;
    u8 pad3C[8];
    u32 unk44;
    void **unk48;
} H26E5E0;
typedef struct { u8 pad0[0x54]; void *unk54[4]; } K26E5E0;
typedef struct {
    H26E5E0 *unk0;
    u8 pad4[0xA4];
    u32 unkA8;
    u8 padAC[4];
    K26E5E0 *unkB0;
    u8 padB4[4];
} E26E5E0;
typedef struct { u32 count; u8 pad4[0xC]; E26E5E0 *items; } P26E5E0;
extern void func_0026E310(void *);

void func_0026E5E0(P26E5E0 *p)
{
    u32 i, j, k;

    for (i = 0; i < p->count; i++) {
        func_0026E310(p->items[i].unk0->unk38);
        if (p->items[i].unk0->unk10) func_0026E310(p->items[i].unk0->unk10);
        if (p->items[i].unk0->unk14) func_0026E310(p->items[i].unk0->unk14);
        if (p->items[i].unk0->unk18) func_0026E310(p->items[i].unk0->unk18);
        if (p->items[i].unk0->unk1C) func_0026E310(p->items[i].unk0->unk1C);
        if (p->items[i].unk0->unk20) func_0026E310(p->items[i].unk0->unk20);
        if (p->items[i].unk0->unk24) func_0026E310(p->items[i].unk0->unk24);
        if (p->items[i].unk0->unk28) func_0026E310(p->items[i].unk0->unk28);
        if (p->items[i].unk0->unk30) func_0026E310(p->items[i].unk0->unk30);
        for (j = 0; j < p->items[i].unkA8; j++) {
            for (k = 0; k < 4; k++) {
                if (p->items[i].unkB0[j].unk54[k]) func_0026E310(p->items[i].unkB0[j].unk54[k]);
            }
        }
        if (p->items[i].unk0->unk48) {
            for (j = 0; j < p->items[i].unk0->unk44; j++) {
                func_0026E310(p->items[i].unk0->unk48[j]);
            }
            func_0026E310(p->items[i].unk0->unk48);
        }
        func_0026E310(p->items[i].unk0);
        func_0026E310(p->items[i].unkB0);
    }
    func_0026E310(p->items);
    func_0026E310(p);
}
