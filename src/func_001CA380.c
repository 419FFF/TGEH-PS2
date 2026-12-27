#include "common.h"

typedef struct {
    u8 pad0[0x1058];
    u16 flags;
} S_D_00324528;
extern S_D_00324528 D_00324528;

void func_001CA380(u16 mask) {
    D_00324528.flags |= mask;
}

typedef struct {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad10[0xC];
    char name[1];
} E1CE868;

typedef struct N1CE868 {
    struct N1CE868 *next;
    s32 unk4;
    E1CE868 *ent;
} N1CE868;

extern s32 func_0027C4A0(char *, s32);

E1CE868 *func_001CE868(N1CE868 **list, s32 name) {
    N1CE868 *n;
    for (n = *list; n != NULL; n = n->next) {
        E1CE868 *e = n->ent;
        if (e->unkE != 0 && func_0027C4A0(e->name, name) == 0) {
            return e;
        }
    }
    return NULL;
}

typedef struct N1CDE70 {
    struct N1CDE70 *next;
    s32 unk4;
    s32 data;
} N1CDE70;

typedef struct {
    N1CDE70 *head;
    u8 pad4[0x30];
    s32 unk34;
} O1CDE70;

extern void func_001CE528(s32);
extern void func_0025A1C8(s32);

void func_001CDE70(O1CDE70 *o) {
    N1CDE70 *n;
    for (n = o->head; n != NULL; n = n->next) {
        func_001CE528(n->data);
    }
    if (o->unk34 != 0) {
        func_0025A1C8(o->unk34);
    }
}

extern void func_00274058(s32);
extern void func_002756A8(s32, s32);
extern s32 (*D_002DAB14[])(s32);

void func_001C1E70(u8 *obj) {
    s32 *p;
    if (D_002DAB14[0] == 0) {
        p = *(s32 **)(*(u8 **)(obj + 0x2C) + 0x28);
        while (p) {
            func_00274058(*p);
            p = (s32 *)p[3];
        }
    } else {
        p = *(s32 **)(*(u8 **)(obj + 0x2C) + 0x28);
        while (p) {
            if (D_002DAB14[0](*p) == 0) {
                func_00274058(*p);
            } else {
                func_002756A8(*p, 0);
            }
            p = (s32 *)p[3];
        }
    }
}
