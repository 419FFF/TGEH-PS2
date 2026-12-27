#include "common.h"

typedef struct { u8 pad[0x10]; u16 active:1; u16 pad1:5; u16 hidden:1; u16 pad2:9; u8 pad12; u8 type; } Obj_23E;
typedef struct Node_23E { struct Node_23E *next; s32 unk4; Obj_23E *obj; } Node_23E;
typedef struct { Node_23E *head; s32 unk4, unk8; } List_23E;
typedef struct { u8 pad[0x38]; s32 name; } Info_23E;
typedef struct { u8 pad0[0xE0]; Info_23E *info; u8 padE4[0x194]; s32 marks; u8 pad27C[8]; s32 done; s32 unk288; u8 pad28C[0x18]; List_23E lists[6]; u8 pad2EC[1]; } World_23E;
extern u32 D_00338978;
extern s32 D_0031BF20;
extern char D_002F6E30[];
extern void func_002C6228(char *, char *, s32);
extern void func_00262468(s32);
extern s32 func_00261D40(char *, s32);
extern void func_0023EEB8(Info_23E *);
extern void func_002756A8(Info_23E *, s32);
extern void func_001C94B8(Obj_23E *);
extern void func_0010EC20(Obj_23E *);
extern void func_0010ED70(Obj_23E *);
extern void func_0026E540(void);
extern void func_0026E588(void);
extern s32 func_001027B8(Obj_23E *);
extern Obj_23E **func_0026E1B0(Obj_23E **, s32, s32, s32);
extern void func_00102868(Obj_23E *);
extern void func_0026E310(Obj_23E **);

static inline s32 isInactive_23E(Obj_23E *o) {
    return !o->active;
}

void func_0023EF58(World_23E *w) {
    char name[0x80];
    u32 i;
    Node_23E *n;
    Obj_23E **arr;
    u32 count;

    if (w->done != 0) {
        return;
    }
    if (D_00338978 >= 2) {
        func_002C6228(name, D_002F6E30, w->info->name);
        if (w->marks != 0) {
            func_00262468(w->marks);
            w->marks = 0;
        }
        if (D_0031BF20 == 0) {
            w->marks = func_00261D40(name, 0);
        } else {
            w->marks = func_00261D40(name, 1);
        }
    }
    func_0023EEB8(w->info);
    func_002756A8(w->info, 1);
    for (i = 0; i < 6; i++) {
        for (n = w->lists[i].head; n != 0; n = n->next) {
            Obj_23E *o = n->obj;
            if (!o->hidden && !isInactive_23E(o)) {
                func_001C94B8(o);
                if (o->type == 6) {
                    func_0010EC20(o);
                } else if (o->type == 0x18) {
                    func_0010ED70(o);
                }
            }
        }
    }
    arr = 0;
    count = 0;
    w->done = 1;
    w->unk288 = 1;
    func_0026E540();
    for (n = *(Node_23E **)((u8 *)w + 0x2E0); n != 0; n = n->next) {
        Obj_23E *o = n->obj;
        if (o->type == 0x19 && func_001027B8(o) != 0) {
            arr = func_0026E1B0(arr, (count + 1) * sizeof(Obj_23E *), 1, 1);
            arr[count] = o;
            count++;
        }
    }
    func_0026E588();
    for (i = 0; i < count; i++) {
        func_00102868(arr[i]);
    }
    if (arr != 0) {
        func_0026E310(arr);
    }
}
