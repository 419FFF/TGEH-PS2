#include "common.h"

extern void func_001DD3E8(s32, s32);
extern u32 fptoui(f32);
typedef struct { s32 pad; f32 *p; } A242;

s32 func_00242B28(s32 arg0, A242 *a) {
    switch (fptoui(*a->p)) {
    case 0:
        func_001DD3E8(3, 1);
        break;
    case 1:
        func_001DD3E8(4, 1);
        break;
    case 2:
        func_001DD3E8(5, 1);
        break;
    case 3:
        func_001DD3E8(6, 1);
        break;
    case 4:
        func_001DD3E8(7, 1);
        break;
    case 5:
        func_001DD3E8(8, 1);
        break;
    }
    return 1;
}

typedef struct { u8 pad0[0x10]; u16 flags; u8 pad12[0x1A]; s32 unk2C; } I23E;
typedef struct N23E { struct N23E *next; s32 pad; I23E *item; } N23E;
typedef struct { N23E *head; s32 pad[2]; } L23E;
typedef struct { u8 pad0[0xE0]; s32 unkE0; u8 padE4[0x1C0]; L23E lists[6]; } O23E;
extern void func_0023E348(s32);

void func_0023E3D8(O23E *o) {
    u32 i;
    N23E *n;
    func_0023E348(o->unkE0);
    for (i = 0; i < 6; i++) {
        for (n = o->lists[i].head; n != NULL; n = n->next) {
            I23E *it = n->item;
            if (!(it->flags & 0x40) && (it->flags & 1)) {
                func_0023E348(it->unk2C);
            }
        }
    }
}

extern s32 func_0023EA98(s32);
extern void func_00255298(void);
extern void func_00283438(void *, s32);
extern void func_002836C8(void);
extern void func_00283900(s32, void *);
extern void func_002839D8(void *);
extern void func_0028C990(void *);
extern void func_002C5700(void *, s32, s32);
extern s32 D_00327A88[];

void func_0023E348(s32 arg0) {
    s32 m[16];
    s32 v[4];
    func_0028C990(m);
    func_002C5700(v, 0, 0x10);
    while (!func_0023EA98(arg0)) {
        func_00283438(v, 0);
        func_00283900(D_00327A88[0], m);
        func_002839D8(m);
        func_00255298();
        func_002836C8();
    }
}

extern void func_0023DBE8(s32, s32, s32);
void func_0023DE28(s32 a, s32 b) {
    func_0023DBE8(a, b, 0xFF);
}
