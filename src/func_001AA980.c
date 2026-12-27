#include "common.h"

typedef struct {
    s32 id;
    s32 u4, u8, texture;
    s32 pad10[3];
    s32 u1C;
    s32 pad20[3];
    s32 u2C, u30, u34;
    s32 pad38[4];
    s32 u48, u4C, u50, u54;
    s32 tex, image;
} Item_1AA980;
extern char *D_002DA3D8[];
extern s32 D_00310C60;
extern Item_1AA980 *D_00310C64;
Item_1AA980 *func_0026DD50(s32, s32, s32);
void *func_002C5700(void *, s32, s32);
s32 func_00261D40(char *, s32);
s32 func_00262A00(s32, s32);

void func_001AA980(void) {
    s32 i;
    char **p;

    D_00310C60 = 0;
    for (p = D_002DA3D8; *p; p++) {
        D_00310C60 = D_00310C60 + 1;
    }
    D_00310C64 = func_0026DD50(D_00310C60 * sizeof(Item_1AA980), 1, 1);
    for (i = 0; i < D_00310C60; i++) {
        func_002C5700(&D_00310C64[i].u4, 0, 0x54);
        D_00310C64[i].image = func_00261D40(D_002DA3D8[i], 0);
        D_00310C64[i].tex = func_00262A00(D_00310C64[i].image, 0);
        if (i + 1 == 4) {
            D_00310C64[i].u2C = 1;
            D_00310C64[i].u30 = 1;
        } else if (i + 1 == 3) {
            D_00310C64[i].u2C = 4;
            D_00310C64[i].u30 = 5;
        } else {
            D_00310C64[i].u2C = 4;
            D_00310C64[i].u30 = 1;
        }
        D_00310C64[i].texture = D_00310C64[i].tex;
        D_00310C64[i].u4 = 2;
        D_00310C64[i].u8 = 2;
        D_00310C64[i].u34 = 1;
        D_00310C64[i].u4C = 0;
        D_00310C64[i].u48 = 0;
        D_00310C64[i].u50 = 2;
        D_00310C64[i].u54 = 0;
        D_00310C64[i].u1C = 2;
        D_00310C64[i].id = i + 1;
    }
}
