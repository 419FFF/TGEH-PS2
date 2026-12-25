#include "common.h"

void func_001C8980(u8 *self) {
    void func_00274058(u8 *);
    typedef struct Node { u8 *child; u16 pad; u16 flags; int pad2; struct Node *next; } Node;
    Node *n;
    for (;;) {
        n = *(Node **)(self + 0x28);
        for (;;) {
            if (!n) {
                goto done;
            }
            if (!(n->flags & 8)) {
                break;
            }
            n = n->next;
        }
        func_001C8980(n->child);
    }
done:
    func_00274058(self);
}
