#include "common.h"

extern int func_002C6228(char *, const char *, ...);
extern char *func_001C8738(char *);
extern void func_00102B58(char *, int);
extern char D_002E7EB0[];
extern char D_002E7EC0[];
extern char D_002E7ED0[] __attribute__((aligned(4)));
extern char D_002E7EE0[] __attribute__((aligned(4)));
typedef struct { char name[0xC]; s32 index; } S145BB8;

void func_00145BB8(void) {
    char name[256];
    s32 i;

    for (i = 0; i != 6; i++) {
        char *obj;
        S145BB8 *s;

        if (i / 3 != 0)
            func_002C6228(name, D_002E7EB0, i - 2);
        else
            func_002C6228(name, D_002E7EC0, i + 1);
        obj = func_001C8738(name);
        s = (S145BB8 *)(obj + 0x130);
        if (i / 3 != 0)
            __builtin_memcpy(s->name, D_002E7ED0, 10);
        else
            __builtin_memcpy(s->name, D_002E7EE0, 9);
        s->index = i % 3;
        func_00102B58(obj, 0x1F);
    }
}
