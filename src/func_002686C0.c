#include "common.h"

typedef struct Node {
    char name[0x40];
    s32 unk40;
    s32 unk44;
    s32 count;
    struct Node **children;
    s32 unk50;
    s32 unk54;
    struct Node *parent;
} Node;
extern Node *D_002DCE50[];
void *func_0026DD50(s32, s32, s32);
void *func_0026E1B0(void *, s32, s32, s32);
char *strcpy(char *, const char *);

Node *func_002686C0(Node *parent, const char *name, s32 arg2, s32 arg3) {
    Node *node = func_0026DD50(sizeof(Node), 1, 1);

    if (parent == 0) {
        if (D_002DCE50[0] == 0) {
            Node *root = func_0026DD50(sizeof(Node), 1, 1);
            D_002DCE50[0] = root;
            root->unk40 = 0;
            root->unk44 = 0;
            root->unk50 = 0;
            root->unk54 = 0;
            root->count = 0;
            root->children = 0;
            root->parent = 0;
        }
        parent = D_002DCE50[0];
    }
    if ((parent->count & 0xF) == 0) {
        parent->children = func_0026E1B0(parent->children, (parent->count + 0x10) * 4, 1, 1);
    }
    parent->children[parent->count] = node;
    parent->count++;
    strcpy(node->name, name);
    node->unk40 = arg2;
    node->unk44 = arg3;
    node->parent = parent;
    node->unk50 = 0;
    node->unk54 = 0;
    node->count = 0;
    node->children = 0;
    return node;
}
