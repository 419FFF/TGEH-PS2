#include "common.h"

typedef struct HNode { struct HNode *next; struct HNode *prev; u32 addr; u32 size; } HNode;
typedef struct {
    u32 base;
    char pad4[0xb4];
    HNode *head;
    HNode *tail;
    char padC0[8];
    u32 used;
    s32 count;
    char padD0[8];
    u32 mark;
} HHeap;
HNode *func_0026D408(HHeap *);
void func_0026D460(HHeap *, HNode *);
void func_0026D488(HHeap *, HNode *, HNode *);
void func_0026D528(HHeap *, HNode *);
void func_0026D560(HHeap *, HNode *);

static inline u32 nodeEnd(HNode *p) {
    return p->addr + p->size;
}

void func_0026DFF0(HHeap *h, HNode *n) {
    HNode *cur;
    HNode *node;
    u32 addr;
    u32 top;
    int i;

    h->count--;
    h->used -= n->size;
    for (cur = h->tail; cur != 0; cur = cur->prev) {
        if (cur->addr <= n->addr)
            break;
    }
    if (cur != 0)
        cur = cur->next;
    else
        cur = h->head;
    node = func_0026D408(h);
    node->addr = n->addr;
    node->size = n->size;
    addr = n->addr;
    func_0026D488(h, node, cur);
    func_0026D528(h, n);
    func_0026D460(h, n);
    cur = node;
    if (cur->prev != 0)
        cur = cur->prev;
    for (i = 0; i < 3 && cur->next != 0; i++) {
        n = cur->next;
        if (cur->addr + cur->size == n->addr) {
            cur->size += n->size;
            func_0026D560(h, n);
            func_0026D460(h, n);
        } else {
            cur = n;
        }
    }
    if (addr >= h->mark) {
        top = h->base;
        for (cur = h->tail; cur != 0 && nodeEnd(cur) >= h->mark; cur = cur->prev) {
            top = nodeEnd(cur);
        }
        h->mark = top;
    }
}
