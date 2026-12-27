#include "common.h"

typedef struct { char pad[0x31C]; s32 id; } Item23F;
typedef struct { Item23F *item; s32 pad; } Slot23F;
typedef struct { char pad[0xE4]; u32 count; Slot23F slot[1]; } Mgr23F;
extern Mgr23F *D_00338B10[];
extern u32 D_00338978[];
extern Item23F *D_00338980[];
extern void func_002C5700(void *, s32, s32);
extern s32 func_0023FD58(Item23F *, s32);

s32 func_0023FDE8(s32 name)
{
    char used[200];
    u32 i;

    func_002C5700(used, 0, sizeof(used));
    if (D_00338B10[0] != 0) {
        for (i = 0; i < D_00338B10[0]->count; i++) {
            s32 r = func_0023FD58(D_00338B10[0]->slot[i].item, name);
            if (r != 0) {
                return r;
            }
            used[D_00338B10[0]->slot[i].item->id] = 1;
        }
    }
    for (i = 0; i < D_00338978[0]; i++) {
        if (!used[i]) {
            s32 r = func_0023FD58(D_00338980[i], name);
            if (r != 0) {
                return r;
            }
        }
    }
    return 0;
}
