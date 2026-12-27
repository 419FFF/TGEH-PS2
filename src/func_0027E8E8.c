#include "common.h"

extern s32 func_0027C4A0(void *, const char *);
typedef struct { char pad[0x30]; u8 value; char pad2[7]; } E_27E8E8;
typedef struct { char name[0x18]; u32 count; E_27E8E8 *items; char pad[0x110]; } N_27E8E8;
typedef struct { s32 pad; N_27E8E8 *entries; char pad2[0x1C]; s16 count; } O_27E8E8;

void func_0027E8E8(O_27E8E8 *obj, const char *name, s32 value)
{
    u32 i, j;

    for (i = 0; i < obj->count; i++) {
        N_27E8E8 *entry = &obj->entries[i];

        if (func_0027C4A0(entry, name) == 0) {
            for (j = 0; j < entry->count; j++) {
                entry->items[j].value = value;
            }
        }
    }
}
