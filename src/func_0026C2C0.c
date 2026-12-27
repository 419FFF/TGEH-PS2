#include "common.h"

typedef struct { s32 unk0; s32 unk4; f32 unk8; s32 unkC; f32 unk10; } Item_26C2C0;
typedef struct { u8 pad[0x14]; u32 count; Item_26C2C0 *items; } List_26C2C0;
extern void func_00282A50(List_26C2C0 *, u32);
extern void func_00282988(List_26C2C0 *, u32, f32);
extern f32 D_00343700;

void func_0026C2C0(List_26C2C0 *list, u32 idx, s32 flag) {
    if (idx < list->count) {
        if (flag != 0) {
            func_00282A50(list, idx);
            list->items[idx].unk4 = 1;
            list->items[idx].unk10 -= D_00343700;
        } else {
            func_00282988(list, idx, list->items[idx].unk8);
            list->items[idx].unk4 = flag;
            list->items[idx].unk10 += D_00343700;
        }
    }
}
