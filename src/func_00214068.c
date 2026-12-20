#include "common.h"

/* identical to func_002104C0 (matched), with its names changed by decompdecomp */
extern s32 D_0032F990[];
s32 func_001E8708();
s32 func_001E8778();
void func_00210660(s32);

void func_00214068(void) {
    if (D_0032F990[0] != 0) func_001E8708();
    else func_001E8778();
}

void func_00210610(void) {
    int i;
    char *p = (char *)D_0032F990 + 0x4C4;
    for (i = 0; i < 3; i++, p += 0x110) {
        if (*(s32 *)p != 1) {
            func_00210660(i);
            return;
        }
    }
}

typedef struct E { s32 key; s8 val; char pad[0x3B]; } E;
s32 func_00211278(s32 key) {
    int i;
    E *e = (E *)((char *)D_0032F990 + 0x720);
    for (i = 0; i < 16; i++, e++) {
        if (key == e->key) return e->val;
    }
    return -1;
}

typedef struct Slot { s32 on; f32 t; } Slot;
typedef struct Obj { char pad[0xE0]; s32 flag; Slot s[1]; } Obj;
s32 func_002112B0(Obj *o, s32 a, s32 b) {
    o->flag = 1;
    if (o->s[a].on != 0) {
        if (!(o->s[a].t > 0.0f)) { o->s[a].on = 0; return 1; }
        o->s[a].t -= 1.0f;
        return 0;
    }
    if (o->s[b].on != 0) {
        if (!(o->s[b].t > 0.0f)) { o->s[b].on = 0; return 1; }
        o->s[b].t -= 1.0f;
    }
    return 0;
}
