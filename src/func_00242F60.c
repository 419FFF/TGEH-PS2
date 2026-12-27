#include "common.h"

extern void func_00102B58(void *, s32);
extern void func_00274058(void *);
extern void *D_00338830[2];
extern void *D_00338828[2];

s32 func_00242F60(s32 a, s32 *s)
{
    *(s32 *)(s[0] + 0x130) = s[3] + 4;
    func_00102B58((void *)s[0], 0xC);
    return 1;
}

typedef struct Node {
    void *obj;
    char pad[8];
    struct Node *next;
} Node;

void func_0023B798(char *o)
{
    Node *n;
    *(u16 *)(o + 0xD0) &= 0xFFFE;
    for (n = *(Node **)(o + 0x28); n != 0; n = n->next) {
        func_0023B798(n->obj);
    }
}

void func_0023B750(char *o)
{
    Node *n;
    *(u16 *)(o + 0xD0) |= 1;
    for (n = *(Node **)(o + 0x28); n != 0; n = n->next) {
        func_0023B750(n->obj);
    }
}

void func_002399C8(void)
{
    func_00274058(D_00338830[0]);
    func_00274058(D_00338830[1]);
    func_00274058(D_00338828[0]);
}
