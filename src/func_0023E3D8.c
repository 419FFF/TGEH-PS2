#include "common.h"

typedef struct { u8 pad0[0x10]; volatile u16 flags; u8 pad12[0x1A]; s32 unk2C; } I23E;
typedef struct N23E { struct N23E *next; s32 pad; I23E *item; } N23E;
typedef struct { N23E *head; s32 pad[2]; } L23E;
typedef struct { u8 pad0[0xE0]; s32 unkE0; u8 padE4[0x1C0]; L23E lists[6]; } O23E;
extern void func_0023E348(s32);

void func_0023E3D8(O23E *o) {
    u32 i;
    N23E *n;
    func_0023E348(o->unkE0);
    for (i = 0; i < 6; i++) {
        for (n = o->lists[i].head; n != NULL; n = n->next) {
            I23E *it = n->item;
            if (!(it->flags & 0x40) && !((it->flags ^ 1) & 1)) {
                func_0023E348(it->unk2C);
            }
        }
    }
}
