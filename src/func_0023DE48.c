#include "common.h"

typedef struct { int *node; int extra; } Ent23D;
typedef struct { char pad[0xE4]; unsigned int count; Ent23D ents[1]; } Obj23D;
Obj23D *func_0023FCD0(int a);
int func_0027C4A0(int a, int b);

void func_0023DE48(int a, int b) {
    Obj23D *p = func_0023FCD0(a);
    unsigned int i;

    for (i = 0; i < p->count; i++) {
        if (!func_0027C4A0(*(int *)(*(int *)((char *)p->ents[i].node + 0xE0) + 0x38), b)) {
            p->count--;
            for (; i < p->count; i++) {
                p->ents[i] = p->ents[i + 1];
            }
            return;
        }
    }
}
