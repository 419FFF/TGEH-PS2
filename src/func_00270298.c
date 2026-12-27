#include "common.h"

typedef struct { void *items[4]; u8 pad10[0x54]; } E270298;
typedef struct { u32 count; void *unk4; u8 pad8[0x20]; E270298 *entries; void *unk2C; } G270298;
typedef struct { u8 pad0[4]; u16 count; G270298 *groups; void *unkC; } T270298;
extern void func_00291490(void *);
extern void func_0027D4F0(void *);
extern void func_00262468(void *);
extern void func_0026E310(void *);
extern void func_00266D20(void *);
void func_00270298(int unused, T270298 *table) {
    u32 i;
    u32 j;
    u32 k;

    for (i = 0; i < table->count; i++) {
        func_00291490(table->groups[i].unk2C);
        func_0027D4F0(table->groups[i].unk4);
        for (j = 0; j < table->groups[i].count; j++) {
            for (k = 0; k < 4; k++) {
                if (table->groups[i].entries[j].items[k] != 0) {
                    func_00262468(table->groups[i].entries[j].items[k]);
                }
            }
        }
        if (table->groups[i].entries != 0) {
            func_0026E310(table->groups[i].entries);
        }
    }
    func_0026E310(table->groups);
    if (table->unkC != 0) {
        func_00266D20(table->unkC);
    }
    func_0026E310(table);
}
