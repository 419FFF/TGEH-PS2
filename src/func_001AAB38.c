#include "common.h"

typedef struct { u8 pad0[0x2A]; u16 unk2A; } Res38;
typedef struct { u8 pad0[0x5C]; Res38* res; } Entry38;
typedef struct Node38 { void* data; struct Node38* next; } Node38;
extern s32 D_00310C60[];
extern Entry38* D_00310C64[];
extern Node38* D_002DA3E4[];
extern void func_001AA8F0(void*);
extern void func_00262468(void*);
extern void func_0026E310(void*);
void func_001AAB38(void) {
    s32 i;
    Node38* node;

    for (i = 0; i < D_00310C60[0]; i++) {
        Entry38 *e = (Entry38 *)(i * sizeof(Entry38) + (u32)D_00310C64[0]);
        e->res->unk2A--;
        func_00262468(e->res);
    }
    func_0026E310(D_00310C64[0]);
    node = D_002DA3E4[0];
    while (node != 0) {
        Node38* cur;
        func_001AA8F0(node->data);
        cur = node;
        node = node->next;
        func_0026E310(cur);
    }
    D_002DA3E4[0] = 0;
}
