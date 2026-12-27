#include "common.h"

typedef struct { u16 unk0; u16 type; char pad4[0x10]; s32 unk14; } Item123130;
typedef struct { char pad0[0x110]; s32 *unk110; } Obj123130;
extern void (*D_002D9CD8[])(void);
extern s32 D_00300128[];
extern u32 D_003390D0[];
extern Item123130 **D_003390D4[];
extern s32 D_0033916C[];
void func_001D2C70(s32);
s32 func_00252EB8(Obj123130 *, Item123130 *);
void func_00253FE8(Item123130 *, s32);

void func_00123130(Obj123130 *obj)
{
    u32 i;

    *obj->unk110 = 2;
    func_001D2C70(0);
    D_00300128[0] = 0;
    if (D_002D9CD8[0]) {
        D_002D9CD8[0]();
    }
    for (i = 0; i < D_003390D0[0]; i++) {
        Item123130 *item = D_003390D4[0][i];
        if (item->type == D_0033916C[0]) {
            if (item->unk14) {
                if (func_00252EB8(obj, item)) {
                    func_00253FE8(D_003390D4[0][i], 0);
                }
            } else {
                func_00253FE8(item, 0);
            }
        }
    }
}
