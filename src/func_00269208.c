#include "common.h"

extern char D_002F97C8[], D_002F97D0[];
extern int func_002C6228(char *, const char *, ...);
extern void *func_00261D40(char *, s32);
extern s32 func_00262A00(void *, s32);
extern void func_00262468(void *);
extern u8 *func_0026DD50(s32, s32, s32);
extern s32 func_00289860(char *, s32);
extern int func_002898C8();
extern int func_00289B10();
extern s16 func_002AAFF8(s32);
extern s16 func_002AB000(s32);

typedef struct { u8 data[0x258A]; s16 w; s16 h; u8 pad[2]; void *tex; s32 pal; } Font269208;

void *func_00269208(char *name) {
    char path[256];
    Font269208 *obj;
    void *a;
    s32 h;
    s32 f;
    u32 i;

    func_002C6228(path, D_002F97C8, name);
    a = func_00261D40(path, 0);
    h = func_00262A00(a, 0);
    func_002C6228(path, D_002F97D0, name);
    f = func_00289860(path, 0);
    if (f == 0) {
        (*(u16 *)((u8 *)a + 0x2A))--;
        func_00262468(a);
        return 0;
    }
    obj = (Font269208 *)func_0026DD50(0x2598, 1, 1);
    obj->tex = a;
    obj->pal = h;
    obj->w = func_002AAFF8(h);
    obj->h = func_002AB000(h);
    func_002898C8(f, obj, 0x2582);
    func_00289B10(f);
    for (i = 0; i < 0x4B0; i++) {
        u8 *p = (u8 *)obj + i * 8;
        u16 v0 = p[2] | (p[3] << 8);
        u16 v1 = p[4] | (p[5] << 8);
        u16 v2 = p[6] | (p[7] << 8);
        u16 v3 = p[8] | (p[9] << 8);
        *(u16 *)(p + 2) = v0;
        *(u16 *)(p + 4) = v1;
        *(u16 *)(p + 6) = v2;
        *(u16 *)(p + 8) = v3;
    }
    return obj;
}
