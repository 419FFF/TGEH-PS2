#include "common.h"

extern s32 D_002DC7B0[];
extern s32 func_002C7DC8(s32, s32);
struct Item_24DC { u8 pad0[0x78]; u8 *sub; s32 key; };
struct Node_24DC { struct Node_24DC *next; struct Item_24DC *item; };
extern struct Node_24DC *D_00338BE0[];

void func_0024DC50(u8 *p, s32 v) {
    if (D_002DC7B0[0] != 0) *(s32 *)(p + 0xF0) = v;
}
void func_0024DC68(u8 *p, f32 v) {
    if (D_002DC7B0[0] != 0 && p != 0) *(f32 *)(p + 0x94) = v;
}
void func_0024DC30(u8 *p, f32 v) {
    if (D_002DC7B0[0] != 0 && p != 0) *(f32 *)(p + 0x98) = v;
}
struct Item_24DC *func_0024DC88(s32 key, s32 value) {
    struct Node_24DC *n;
    struct Item_24DC *it;
    for (n = D_00338BE0[0]; n != 0; n = n->next) {
        it = n->item;
        if (it->key == key && it->sub != 0 && func_002C7DC8(*(s32 *)(it->sub + 0x14), value) == 0) {
            return it;
        }
    }
    return 0;
}
