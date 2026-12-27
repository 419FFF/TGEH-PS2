#include "common.h"

typedef struct { char pad2a[0x2a]; u16 refs; } Inner_249578;
typedef struct { char pad2c[0x2c]; s32 *x2c; char pad30[8]; char *name; char pad3c[0xA4]; Inner_249578 *xE0; } Obj_249578;
typedef struct { Obj_249578 *obj; char pad[0x14]; } Ent_249578;
typedef struct { char pad[0x27C]; u32 count; Ent_249578 *ents; } Set_249578;
typedef struct { char pad[0x54]; s32 x54; } Node_249578;
typedef struct { char pad[0x28]; Node_249578 *node; char pad2c[4]; } Item_249578;
typedef struct { char pad[4]; u16 num; char pad6[2]; Item_249578 *items; } List_249578;
typedef struct { char pad[0xE0]; s32 xE0; } SetO_249578;
typedef unsigned int Wide_249578 __attribute__((mode(TI)));
extern Wide_249578 D_00338978;
#define COUNT ((u32)D_00338978)
extern Set_249578 *D_00338980[];
s32 func_002C7DC8(char *, char *);
void func_0023EEB8(Obj_249578 *);
void func_00274298(Obj_249578 *, s32);
List_249578 *func_00262A00(Inner_249578 *, s32);
void func_00274660(s32, Obj_249578 *, s32);
void func_001C6280(Obj_249578 *, u32);
void func_002C5604(void *, void *, s32);
Obj_249578 *func_00249578(char *name)
{
    u32 i, j;
    Set_249578 *s;
    Obj_249578 *e;
    List_249578 *p;
    for (i = 0; i < COUNT; i++) {
        s = D_00338980[i];
        for (j = 0; j < s->count; j++) {
            if (!func_002C7DC8(s->ents[j].obj->name, name))
                break;
        }
        if (j < s->count)
            break;
    }
    e = s->ents[j].obj;
    func_0023EEB8(e);
    func_00274298(e, *e->x2c);
    p = func_00262A00(e->xE0, 1);
    for (i = 0; i < p->num; i++) {
        p->items[i].node->x54 = 0;
    }
    e->xE0->refs--;
    for (i = 0; i < COUNT; i++) {
        func_00274660(((SetO_249578 *)D_00338980[i])->xE0, e, 8);
    }
    func_001C6280(e, 0xFFFFFFFF);
    func_002C5604(&s->ents[j], &s->ents[j + 1], (s->count - j - 1) * sizeof(Ent_249578));
    s->count--;
    return e;
}
