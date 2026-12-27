#include "common.h"

typedef struct Obj24C Obj24C;
typedef struct Node24C {
    struct Node24C *next;
    Obj24C *obj;
} Node24C;
typedef struct {
    u8 pad0[8];
    Node24C *children;
    u8 padC[0x24];
    u8 count;
} Info24C;
struct Obj24C {
    u8 pad0[0x78];
    Info24C *info;
    u8 pad7C[0x38];
    u8 active;
    u8 padB5[3];
    s32 voice;
    s32 extra[4];
};
extern s32 D_002DC7B0[];
extern s32 D_002DC7E0[];
extern s32 D_002DC804[];
s32 func_0024B0B0(Obj24C *, s32);
void func_0024B0C0(Obj24C *, s32, s32);
void func_0024C058(Obj24C *, Obj24C *);
void func_00262B60(void);
void func_0027AFF8(s32, s32, s32);

void func_0024C290(Obj24C *o)
{
    Node24C *n;
    s32 i;

    if (D_002DC7B0[0] == 0 || o->active == 0) {
        return;
    }
    if (func_0024B0B0(o, 0x20) || !func_0024B0B0(o, 0x10)) {
        return;
    }
    if (o->voice == 0) {
        for (n = o->info->children; n != 0; n = n->next) {
            Obj24C *c = n->obj;
            if (func_0024B0B0(c, 0x10) && c->voice != 0) {
                func_0024C058(o, c);
            }
        }
    }
    if (o->voice != 0) {
        func_0027AFF8(o->voice, 0, D_002DC804[0]);
        for (i = 0; i < 4; i++) {
            if ((u8)(i + 1) < o->info->count) {
                func_0027AFF8(o->extra[i], 0, D_002DC804[0]);
            }
        }
        func_0024B0C0(o, 0x20, 1);
    } else {
        func_0024B0C0(o, 0x20, 0);
    }
    func_0024B0C0(o, 0x10, 0);
    if (D_002DC7E0[0] != 0) {
        func_00262B60();
    }
}
