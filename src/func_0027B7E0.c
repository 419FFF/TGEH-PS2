#include "common.h"

typedef struct { f32 x, y, z, w; } V4 __attribute__((aligned(16)));
typedef struct { V4 row[4]; } M4;
typedef struct { void *h; char pad[0x10]; } Slot;
typedef struct { char pad[0xF0]; Slot slot[1]; } Ent;
typedef struct LNode { struct LNode *next; struct LNode *prev; Ent *ent; } LNode;
typedef struct { char pad0[0x23]; u8 flags; char pad24[0x1C]; M4 mtx[2]; char padC0[0x14]; s32 id; } Obj;
typedef struct { s32 v[4]; } Info;
extern s32 D_003436F8[];
extern f32 D_002DCF38[];
extern LNode *D_00343230[];
extern char D_00343220[];
void func_00275300(Obj *, Info *);
void func_0028BBF8(V4 *, V4 *, V4 *);
void func_0028C328(V4 *, f32);
void func_0028BC88(V4 *);
void func_002A6AD0(s32);
void func_002A6B08(V4 *);
s32 func_002A6A90(void *);
void func_0027B3D0(Ent *, s32);
void func_002A5880(void *);
void func_0026CE30(void *);
void func_0026CE08(void *, void *, void *);

void func_0027B7E0(Obj *obj) {
    V4 v;
    Info info;
    LNode *node, *next;

    func_00275300(obj, &info);
    if (obj->id == D_003436F8[0]) {
        s32 k = obj->flags & 1;
        func_0028BBF8(&v, &obj->mtx[1 - k].row[3], &obj->mtx[k].row[3]);
        func_0028C328(&v, D_002DCF38[0]);
    } else {
        func_0028BC88(&v);
    }
    func_002A6AD0(info.v[0]);
    func_002A6B08(&v);
    for (node = D_00343230[0]; node != 0; node = next) {
        Ent *e = node->ent;
        s32 count = 0;
        u32 i;
        next = node->next;
        for (i = 0; i < 1; i++) {
            if (e->slot[i].h != 0) {
                if (func_002A6A90(e->slot[i].h)) {
                    func_0027B3D0(e, i);
                    count++;
                } else {
                    func_002A5880(e->slot[i].h);
                    e->slot[i].h = 0;
                }
            }
        }
        if (count == 0) {
            func_0026CE30((char *)e + 0xE0);
            func_0026CE08(D_00343220, (char *)e + 0xE0, e);
        }
    }
}
