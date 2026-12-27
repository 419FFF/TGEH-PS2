#include "common.h"

typedef struct NodeD0F10 { u8 pad0[0x3C]; struct NodeD0F10 *next; } NodeD0F10;
typedef struct { s32 unk0; s32 unk4; s32 unk8; NodeD0F10 *head; } ListD0F10;
void func_002D1F18(void);
void func_002D1F60(void);

NodeD0F10 *func_002D0F10(ListD0F10 *list)
{
    NodeD0F10 *node;

    func_002D1F18();
    node = list->head;
    if (node == NULL) {
        list->unk4 = 0;
    } else {
        list->unk4 = 1;
        list->head = node->next;
    }
    func_002D1F60();
    return node;
}
