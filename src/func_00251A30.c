#include "common.h"

typedef struct BitReader { u8 *ptr; u32 bits; s32 count; } BitReader;
void func_00210660(s32 i);
s32 func_0026E1B0(s32, s32, s32, s32);
s32 func_0026E1B0(s32, s32, s32, s32);                    /* extern */
typedef struct {
    int key;
    int value;
} KeyValue;
typedef struct {
    int unk_0x0[53];
    int count;
    KeyValue *entries;
} KeyTable;
extern KeyValue *func_0026E1B0(KeyValue *, int, int, int);
int func_00251A30(KeyTable *table, int key, int value)
{
    int i;
    int freeSlot = -1;

    for (i = 0; i != table->count; i++) {
        if (key == table->entries[i].key) {
            return i;
        }
        if (table->entries[i].key == 0) {
            freeSlot = i;
        }
    }
    if (freeSlot != -1) {
        table->entries[freeSlot].key = key;
        table->entries[freeSlot].value = value;
        return freeSlot;
    }
    table->entries = func_0026E1B0(table->entries, (table->count + 1) * sizeof(KeyValue), 1, 1);
    table->entries[table->count].key = key;
    table->entries[table->count].value = value;
    return table->count++;
}
