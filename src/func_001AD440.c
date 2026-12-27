#include "common.h"

typedef struct { f32 x, y; } Pt_001AD440;
typedef struct {
    u8 pad0[0x64];
    u32 count;
    u8 pad68[8];
    Pt_001AD440 pts[0xB2];
} S_001AD440;
extern S_001AD440 D_00310CF0[];
void func_001AD440(s32 i, f32 x, f32 y) {
    S_001AD440 *s = &D_00310CF0[i];
    if (s->count < 0x80) {
        D_00310CF0[i].pts[s->count].x = x;
        D_00310CF0[i].pts[s->count].y = y;
        s->count++;
    }
}

typedef struct { f32 r, g, b, a; } Col_001B0020;
typedef struct { s32 texture; Col_001B0020 color; s32 pipeline; f32 ambient, specular, diffuse; } Mat_001B0020;
extern char D_002EC7E0[];
extern s32 D_00315998[];
extern s32 D_0031599C[];
void *func_002C5700(void *, s32, s32);
s32 func_0026C4A8(char *, Mat_001B0020 *);
static inline void SetCol_001B0020(Col_001B0020 *c, f32 r, f32 g, f32 b, f32 a) {
    c->r = r;
    c->g = g;
    c->b = b;
    c->a = a;
}
void func_001B0020(void) {
    Mat_001B0020 m;
    func_002C5700(&m, 0, sizeof(m));
    m.texture = 0;
    SetCol_001B0020(&m.color, 1.0f, 1.0f, 1.0f, 1.0f);
    m.ambient = 1.0f;
    D_0031599C[0] = func_0026C4A8(D_002EC7E0, &m);
    D_00315998[0] = 0;
}

struct Obj_001B0B10;
typedef struct Child_001B0B10 {
    struct Obj_001B0B10 *obj;
    u16 pad4;
    u16 flags;
    s32 pad8;
    struct Child_001B0B10 *next;
} Child_001B0B10;
typedef struct Obj_001B0B10 {
    u8 pad0[0x20];
    u16 b0 : 1;
    u16 b1 : 6;
    u16 b7 : 1;
    u16 b8 : 8;
    u8 type;
    u8 pad23[5];
    Child_001B0B10 *children;
    u8 pad2C[0xC];
    char *name;
} Obj_001B0B10;
typedef struct { s32 a; s32 b; s32 c[5]; } T_001B0B10;
extern T_001B0B10 D_00341400[];
extern char D_002EC7F0[];
s32 func_002C7DC8(char *, char *);
void func_001B0B10(Obj_001B0B10 *obj) {
    Child_001B0B10 *n;
    if (D_00341400[obj->type].b != 0) {
        if (!obj->b0 && obj->b7 && func_002C7DC8(D_002EC7F0, obj->name) == 0) {
            obj->b7 = 0;
        }
    }
    for (n = obj->children; n != 0; n = n->next) {
        if (!(n->flags & 0x10)) {
            func_001B0B10(n->obj);
        }
    }
}
