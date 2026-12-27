#include "common.h"

typedef struct { s32 unk0; s32 unk4; u32 addr; u32 size; u16 unk10; u8 unk12; u8 unk13; } Node26DD50;
typedef struct {
    s32 unk0; u32 align; char pad8[8]; char *base; char pad14[0xC8 - 0x14];
    u32 used; u32 count; u32 peakUsed; u32 peakCount; char padD8[4]; u32 freeCount; void *pattern; u32 patternSize; u8 unkE8;
} Heap26DD50;
typedef struct { char pad0[0x80]; s32 low; s32 top; Heap26DD50 *stack[1]; } Tls26DD50;
extern Tls26DD50 *func_002ABAE8(void);
extern Heap26DD50 *D_002DCEB4;
extern void (*D_002DCEBC)(void);
extern s32 D_003412C8;
extern u8 D_00341334;
extern void func_0026D310(Heap26DD50 *);
extern void func_002AB6C8(s32);
extern void func_002AB740(s32);
extern Node26DD50 *func_0026D408(Heap26DD50 *);
extern Node26DD50 *func_0026DB98(Heap26DD50 *, u32, u32, Node26DD50 *);
extern Node26DD50 *func_0026DA00(Heap26DD50 *, u32, u32, Node26DD50 *);
extern void func_0026D560(Heap26DD50 *, Node26DD50 *);
extern void func_0026D460(Heap26DD50 *, Node26DD50 *);
extern void func_002C5604(void *, void *, u32);
extern void func_002C5700(void *, s32, u32);

void *func_0026DD50(u32 size, u32 align, s32 clear) {
    Tls26DD50 *tls = func_002ABAE8();
    Heap26DD50 *h;
    u32 a, total;
    Node26DD50 *node, *found;
    char *ptr;

    if (tls->top < 0)
        goto global;
    if (tls->low != 0) {
global:
        h = D_002DCEB4;
    } else {
        h = tls->stack[tls->top];
    }
    if (h->freeCount < 20)
        func_0026D310(h);
    func_002AB6C8(D_003412C8);
    a = h->align;
    if (a < align)
        a = align;
    if (align < h->align)
        align = h->align;
    total = (size + a + 3) & -a;
    node = func_0026D408(h);
    if (!node) {
        func_002AB740(D_003412C8);
        return 0;
    }
    node->size = total;
    node->unk10 = total - size;
    node->unk12 = D_00341334;
    node->unk13 = h->unkE8;
    if (tls->low) {
        found = func_0026DB98(h, total, align, node);
        if (!found)
            found = func_0026DA00(h, total, align, node);
    } else {
        found = func_0026DA00(h, total, align, node);
        if (!found)
            found = func_0026DB98(h, total, align, node);
    }
    if (!found) {
        func_002AB740(D_003412C8);
        if (D_002DCEBC)
            D_002DCEBC();
        return 0;
    }
    if (found->size == 0) {
        func_0026D560(h, found);
        func_0026D460(h, found);
    }
    ptr = h->base + node->addr;
    if (h->pattern)
        func_002C5604(ptr + 4, h->pattern, h->patternSize);
    if (clear) {
        if (h->pattern) {
            if (h->patternSize < size)
                func_002C5700(ptr + 4 + h->patternSize, 0, size - h->patternSize);
        } else {
            func_002C5700(ptr + 4, 0, size);
        }
    }
    *(Node26DD50 **)ptr = node;
    h->count++;
    h->used += total;
    if (h->peakCount < h->count)
        h->peakCount = h->count;
    if (h->peakUsed < h->used)
        h->peakUsed = h->used;
    func_002AB740(D_003412C8);
    return ptr + 4;
}
