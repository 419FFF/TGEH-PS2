#include "common.h"

extern s32 D_002DA3BC;
void func_001E6C58(s32, s32, s32);
void func_001A4150(u8 *a) {
    if (*(s32 *)(a + 0x118)) {
        func_001E6C58(D_002DA3BC, *(s32 *)(a + 0x11C), *(s32 *)(a + 0x118));
        *(s32 *)(a + 0x11C) = 0;
        *(s32 *)(a + 0x118) = 0;
    }
}

extern char D_002EC3B0[], D_002EC3C0[], D_002EC3D0[];
void *func_001C8248(void *, char *, s32);
void func_0018D4B8(void *, f32, f32);
s32 func_001A3DC8(void *obj) {
    if (func_001C8248(obj, D_002EC3B0, 0)) {
        f32 *on = func_001C8248(obj, D_002EC3C0, 0);
        f32 *off = func_001C8248(obj, D_002EC3D0, 0);
        func_0018D4B8(obj, *on, *off);
    }
    return 0;
}

extern f32 D_002DA3A4, D_002DA3A8;
typedef struct { s32 a; f32 y; s32 c; } E_1A0500;
typedef struct { char p[0xC]; s32 count; s32 x; E_1A0500 *items; } L_1A0500;
typedef struct { char p[0xF8]; L_1A0500 *list; } O_1A0500;
extern O_1A0500 *D_00310A04;
void func_001A0500(f32 height) {
    s32 i;
    D_002DA3A8 = D_002DA3A4;
    D_002DA3A4 = height;
    for (i = 0; i < D_00310A04->list->count; i++) {
        D_00310A04->list->items[i].y += D_002DA3A4 - D_002DA3A8;
    }
}

void func_001BF108(s32);
void func_00262468(void *);
void func_0026E310(s32);
void func_0019F270(u8 *a) {
    *(u8 **)&D_00310A04 = a;
    if (*(s32 *)((u8 *)D_00310A04 + 0x108)) {
        func_0026E310(*(s32 *)((u8 *)D_00310A04 + 0x108));
        *(s32 *)((u8 *)D_00310A04 + 0x108) = 0;
    }
    if (*(s32 *)((u8 *)D_00310A04 + 0x10C)) {
        func_0026E310(*(s32 *)((u8 *)D_00310A04 + 0x10C));
        *(s32 *)((u8 *)D_00310A04 + 0x10C) = 0;
    }
    func_001BF108(*(s32 *)((u8 *)D_00310A04 + 0xF8));
    if (*(u8 **)((u8 *)D_00310A04 + 0x110)) {
        (*(u16 *)(*(u8 **)((u8 *)D_00310A04 + 0x110) + 0x2A))--;
        func_00262468(*(u8 **)((u8 *)D_00310A04 + 0x110));
        *(s32 *)((u8 *)D_00310A04 + 0x110) = 0;
    }
}
