#include "common.h"

extern char D_002E5E30[];
extern char D_002E5E40[];
extern int func_001C8248(void *obj, char *name, int def);
extern void func_001C8F70(void *obj);
extern void func_00253FE8(void *obj, int a);

typedef struct { s32 x0; s32 x4; s32 x8; s32 xc; } Crumble;

void func_0011E470(char *obj) {
    Crumble *s = (Crumble *)(obj + 0x110);
    int r = func_001C8248(obj, D_002E5E30, 0);
    s->xc = 0;
    if (r != 0) {
        s->xc = r;
    }
    s->x0 = 0;
    s->x4 = func_001C8248(obj, D_002E5E40, 0);
}

void func_0011E410(char *obj) {
    char *s = *(char **)(obj + 4);
    if (*(u8 *)(s + 0x13) == 5) {
        char *d = *(char **)(s + 0x110);
        if (*(s32 *)(d + 0x88) != 0 && (f32)*(s32 *)(d + 8) == *(f32 *)(obj + 0x20)) {
            func_00253FE8(obj, 0);
        }
    }
}

void func_0011D0B8(char *obj) {
    u32 i;

    if (*(s32 *)(obj + 0x114) == 6) {
        func_001C8F70(obj);
        *(s32 *)(obj + 0x114) = 7;
        if (*(u8 *)(obj + 0x12) == 0x15) {
            for (i = 0; i < *(u32 *)(*(char **)(obj + 0x1c) + 0x14); i++) {
                *(u16 *)(*(char **)(obj + 0x28) + i * 0x40) = 0;
            }
        }
    }
}
