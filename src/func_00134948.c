#include "common.h"

extern s32 func_001CE9C8(void *);
extern void func_001346A0(void *, void *);
extern void func_001400B8(void *);
extern s32 D_00338B18[];
extern s32 func_001CE6E0(s32);
typedef struct { s32 x, y; f32 z; } AnimR2;
extern AnimR2 *func_001C8248(void *, const char *, s32);
extern void func_001CE058(s32, s32, s32, s32, f32, f32);
extern s32 func_001C8008(const char *);
extern void func_001C8F70(s32);
extern void func_001C90B8(s32);
extern s32 func_001CE448(s32);
extern char D_002E74D0[], D_002E74F0[];

void func_00134948(char *a, char *p) {
    if (func_001CE9C8(a + 0x64) == 0) {
        if (D_00338B18[0] != 0 || D_00338B18[10] != 0) {
            func_001400B8(D_00338B18);
        } else {
            *(s32 *)(p + 0x440) = 0;
            *(s32 *)p = 0x1E;
            func_001346A0(a, p);
        }
    }
}

void func_00137BD8(void *a, char *p) {
    if (func_001CE6E0(*(s32 *)(p + 0x2C4))) {
        AnimR2 *r = func_001C8248(a, D_002E74F0, 0);
        func_001CE058(*(s32 *)(p + 0x2C4), 1, r->x, r->y, 20.0f, 0.0f);
        *(s32 *)p = 0x36;
        func_001C8F70(func_001C8008(D_002E74D0));
    }
}

void func_00137C60(void *a, char *p) {
    if (func_001CE448(*(s32 *)(p + 0x2C4)) == 0) {
        func_001C90B8(func_001C8008(D_002E74D0));
        *(s32 *)p = 2;
    }
}
