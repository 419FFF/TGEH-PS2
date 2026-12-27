#include "common.h"

typedef struct {
    char name[0x20];
    s32 hash;
    s32 unk24;
    s32 unk28;
    char pad[0x10C];
    s32 unk138, unk13C, unk140, unk144, unk148;
} E_25E7F0;
typedef struct { E_25E7F0 **tbl; s32 unk4; u32 count; s32 unkC; } G_25E7F0;
extern G_25E7F0 D_00339A80;
extern E_25E7F0 *func_0026DD50(s32, s32, s32);
extern E_25E7F0 **func_0026E1B0(E_25E7F0 **, s32, s32, s32);
extern void strcpy(char *, char *);

static inline s32 hash_25E7F0(char *s) {
    s32 sum = 0;
    while (*s) sum += *s++;
    return sum;
}

void func_0025E7F0(char *name, s32 arg) {
    s32 slot;
    u32 i;

    slot = -1;
    for (i = 0; i < D_00339A80.count; i++) {
        if (D_00339A80.tbl[i] == 0) {
            slot = i;
            break;
        }
    }
    if (slot == -1) {
        D_00339A80.tbl = func_0026E1B0(D_00339A80.tbl, (D_00339A80.count + 10) * 4, 1, 1);
        D_00339A80.count += 10;
        func_0025E7F0(name, arg);
        return;
    }
    D_00339A80.tbl[slot] = func_0026DD50(0x14C, 1, 1);
    strcpy(D_00339A80.tbl[slot]->name, name);
    D_00339A80.tbl[slot]->hash = hash_25E7F0(D_00339A80.tbl[slot]->name);
    D_00339A80.tbl[slot]->unk24 = arg;
    D_00339A80.tbl[slot]->unk138 = 0;
    D_00339A80.tbl[slot]->unk13C = 0;
    D_00339A80.tbl[slot]->unk140 = 0;
    D_00339A80.tbl[slot]->unk144 = 0;
    D_00339A80.tbl[slot]->unk148 = 0;
    D_00339A80.tbl[slot]->unk28 = 0;
}
