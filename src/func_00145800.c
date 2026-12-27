#include "common.h"

typedef struct { u8 pad[0xC]; s32 name; } Info145800;
typedef struct { Info145800 *info; s32 used; } Entry145800;
typedef struct { s32 count; Entry145800 *entries; } List145800;
extern char D_002E7E88[];
extern void func_0026E310(void *);
extern void func_002C6228(char *, const char *, ...);

void func_00145800(List145800 *p)
{
    char buf[256];
    s32 i;

    for (i = 0; i != p->count; i++) {
        if (p->entries[i].used != 0) {
            func_002C6228(buf, D_002E7E88, p->entries[i].info->name);
        }
    }
    func_0026E310(p->entries);
    func_0026E310(p);
}
