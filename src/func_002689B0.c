#include "common.h"

typedef struct Node {
    char name[0x40];
    s32 unk40;
    s32 unk44;
    s32 count;
    struct Node **children;
    s32 itemCount;
    void **items;
    struct Node *parent;
} Node;
extern Node *D_002DCE50;
void func_0026E310(void *);
void func_002689B0(Node *node)
{
    Node *parent;
    s32 i;
    while (node->count > 0) {
        func_002689B0(node->children[0]);
    }
    func_0026E310(node->children);
    for (i = 0; i < node->itemCount; i++) {
        func_0026E310(node->items[i]);
    }
    func_0026E310(node->items);
    parent = node->parent;
    for (i = 0; i < parent->count; i++) {
        if (parent->children[i] == node) {
            for (i++; i < parent->count; i++) {
                parent->children[i - 1] = parent->children[i];
            }
            parent->count--;
            break;
        }
    }
    func_0026E310(node);
    if (D_002DCE50->count == 0) {
        func_0026E310(D_002DCE50->children);
        func_0026E310(D_002DCE50);
        D_002DCE50 = 0;
    }
}
