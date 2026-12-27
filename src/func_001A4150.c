#include "common.h"

extern s32 D_002DA3BC[];
void func_001E6C58(s32, s32, s32);
void func_001A4150(u8 *a) {
    if (*(s32 *)(a + 0x118)) {
        func_001E6C58(D_002DA3BC[0], *(s32 *)(a + 0x11C), *(s32 *)(a + 0x118));
        *(s32 *)(a + 0x118) = 0;
        *(s32 *)(a + 0x11C) = 0;
    }
}

extern f32 D_002DA3A4[], D_002DA3A8[];
typedef struct { s32 a; f32 y; s32 c; } E_1A0500;
typedef struct { char p[0xC]; s32 count; s32 x; E_1A0500 *items; } L_1A0500;
typedef struct { char p[0xF8]; L_1A0500 *list; } O_1A0500;
extern O_1A0500 *D_00310A04[];
void func_001A0500(f32 height) {
    s32 i = 0;
    O_1A0500 *o = D_00310A04[0];
    D_002DA3A8[0] = D_002DA3A4[0];
    D_002DA3A4[0] = height;
    for (; i < o->list->count; i++, o = D_00310A04[0]) {
        D_00310A04[0]->list->items[i].y += D_002DA3A4[0] - D_002DA3A8[0];
    }
}

void func_001BF108(s32);
void func_00262468(void *);
void func_0026E310(s32);
typedef struct { char p[0x2A]; u16 refs; } R_19F270;
typedef struct { char p[0xF8]; s32 list; char q[0xC]; s32 a; s32 b; R_19F270 *res; } O_19F270;
#define CUR (*(O_19F270 **)&D_00310A04[0])
void func_0019F270(O_19F270 *a) {
    O_19F270 *o;
    CUR = a;
    if (a->a) {
        func_0026E310(a->a);
        CUR->a = 0;
    }
    if (CUR->b) {
        func_0026E310(CUR->b);
        CUR->b = 0;
    }
    func_001BF108(CUR->list);
    o = CUR;
    if (o->res) {
        o->res->refs--;
        func_00262468(o->res);
        CUR->res = 0;
    }
}
