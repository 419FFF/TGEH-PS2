#include "common.h"

extern char D_002F51F0[], D_002F5630[], D_002F5650[];
char *func_001C8738(char *);
char *func_001C8758(char *, char *);
void func_002756A8(void *, s32);
int func_002C6228(char *, const char *, ...);

typedef struct { s32 flag; char *obj; char pad[0x20]; } Smoke285;
typedef struct { char pad[0xDA4]; Smoke285 smoke[3]; char pad2[0xE1C - 0xDA4 - 3 * 0x28]; s32 ptr[3]; f32 time; } Boss285;

void func_002285B8(void *unused, Boss285 *p) {
    char name[0x100];
    char *base;
    s32 i;
    s32 *out;

    base = func_001C8738(D_002F51F0);
    for (i = 0; i != 3; i++) {
        func_002C6228(name, D_002F5630, i + 1);
        p->smoke[i].obj = func_001C8738(name);
        func_002756A8(*(void **)(p->smoke[i].obj + 0x2C), 0);
        p->smoke[i].flag = 0;
    }
    out = p->ptr;
    p->time = 5.0f;
    for (i = 0; i != 3; i++) {
        func_002C6228(name, D_002F5650, i + 1);
        *out++ = (s32)(func_001C8758(base, name) + 4);
    }
}
