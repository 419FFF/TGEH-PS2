#include "common.h"

typedef struct Node_26D5A0 { struct Node_26D5A0 *next; u32 pad4; u32 addr; u32 size; u32 pad10; } Node_26D5A0;
typedef struct {
    u32 size, align, nodes, unkC, start, count; char pad18[0x4C];
    Node_26D5A0 *array; char pad68[0x4C];
    Node_26D5A0 *freeList; u32 unkB8, unkBC, unkC0, unkC4, unkC8, unkCC, unkD0, unkD4, unkD8, unkDC, unkE0, unkE4, index;
} Heap_26D5A0;
extern Heap_26D5A0 *D_002DCEB4;
extern Heap_26D5A0 *D_00341338[];
void *func_00284820(u32 *);
void *func_0026DD50(u32, s32, s32);
void *func_002C5700(void *, s32, u32);
Node_26D5A0 *func_0026D408(Heap_26D5A0 *);
void func_0026D488(Heap_26D5A0 *, Node_26D5A0 *, s32);

static inline u32 overhead_26D5A0(u32 nodes) {
    return nodes * sizeof(Node_26D5A0) + 0x4F0;
}

Heap_26D5A0 *func_0026D5A0(u32 bytes, u32 align, u32 nodes) {
    u32 total;
    u32 usable;
    Heap_26D5A0 *h;
    Node_26D5A0 *n;

    if (D_002DCEB4 != 0) {
        align = align < D_002DCEB4->align ? D_002DCEB4->align : align;
    }
    total = overhead_26D5A0(nodes) + (bytes = (bytes + align - 1) & ~(align - 1));
    if (D_002DCEB4 == 0) {
        bytes = (u32)func_00284820(&total);
    } else {
        bytes = (u32)func_0026DD50(total, 1, 1);
    }
    h = (Heap_26D5A0 *)bytes;
    bytes += 0xEC;
    h->array = (Node_26D5A0 *)bytes;
    func_002C5700((void *)bytes, 0, nodes * sizeof(Node_26D5A0));
    bytes += nodes * sizeof(Node_26D5A0);
    h->start = ((bytes + 0x403) & ~0x3FF) - 4;
    usable = (total - (h->start - (u32)h)) & ~(align - 1);
    h->unkC = 1;
    h->nodes = nodes;
    h->unkC0 = 0;
    h->size = usable;
    h->unkC4 = 0;
    h->unkB8 = 0;
    h->unkBC = 0;
    h->unkCC = 0;
    h->unkC8 = 0;
    h->unkD4 = 0;
    h->unkD0 = 0;
    h->unkD8 = usable;
    h->unkDC = nodes;
    h->unkE0 = 0;
    h->unkE4 = 0;
    h->count = nodes;
    for (total = 0; total < nodes - 1; total++) {
        h->array[total].next = &h->array[total + 1];
    }
    h->array[total].next = 0;
    h->freeList = h->array;
    n = func_0026D408(h);
    n->size = usable;
    n->addr = 0;
    func_0026D488(h, n, 0);
    h->align = align;
    for (total = 0; total < 32; total++) {
        if (D_00341338[total] == 0) {
            h->index = total;
            D_00341338[total] = h;
            break;
        }
    }
    return h;
}
