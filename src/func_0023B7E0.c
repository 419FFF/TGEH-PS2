#include "common.h"

typedef struct Obj Obj;
typedef struct Node {
    Obj *obj;
    s32 pad[2];
    struct Node *next;
} Node;
typedef struct {
    char pad0[0x2A];
    u16 unk2A;
} Mdl;
struct Obj {
    char pad0[0x22];
    u8 type;
    char pad23[5];
    Node *children;
    char pad2C[0xC];
    char *name;
    char pad3C[0xA4];
    Mdl *model;
};
typedef struct {
    char pad0[0x28];
    char *tex;
    s32 pad2C;
} Part;
typedef struct {
    s32 pad;
    u16 count;
    u16 active;
    Part *parts;
} Anim;
extern Obj *D_003388FC;
extern Obj *D_00338900;
extern s32 D_003413B8;
extern char D_002F6A30[];
extern char D_002F6A38[];
Anim *func_00262A00(Mdl *, s32);
void func_002756A8(Obj *, s32);
s32 func_0027C4A0(char *, char *);

void func_0023B7E0(S_func_00183650_arg0 *p);
void func_0023B7E0(S_func_00183650_arg0 *p) {
    Obj *stk[100];
    u32 n;
    u32 i;
    Node *node;
    Node *c;

    n = 0;
    D_003388FC = *(Obj **)((char *)p + 0x2C);
    for (node = D_003388FC->children; node != NULL; node = node->next) {
        if(node->obj->children) for (c = node->obj->children; c != NULL; c = c->next) {
            stk[n++] = c->obj;
        }
        if (func_0027C4A0(node->obj->name, D_002F6A30) == 0) {
            stk[n++] = node->obj;
        }
    }

    D_00338900 = NULL;
    D_003388FC = NULL;
    for (i = 0; i < n; i++) {
        if (stk[i]->type == D_003413B8) {
            if (func_0027C4A0(stk[i]->name, D_002F6A38) == 0) {
                D_00338900 = stk[i];
            }
            if (func_0027C4A0(stk[i]->name, D_002F6A30) == 0) {
                D_003388FC = stk[i];
            }
        }
    }

    if (D_003388FC != NULL && D_00338900 != NULL) {
        Obj *o = D_00338900;
        Anim *r = func_00262A00(o->model, 0);
        if (r != NULL) {
            u32 k;
            r->active = r->count;
            for (k = 0; k < r->count; k++) {
                if (r->parts[k].tex != NULL) {
                    *(s32 *)(r->parts[k].tex + 0x54) = 0;
                }
            }
        }
        o->model->unk2A--;
        func_002756A8(D_003388FC, 0);
    }
}
