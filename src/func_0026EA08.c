#include "common.h"

typedef struct { s32 w[21]; } Mat_26EA08;
typedef struct { Mat_26EA08 m; s32 tex[4]; } Src_26EA08;
typedef struct { s32 tex[4]; Mat_26EA08 m; } Dst_26EA08;
typedef struct { char pad[0xA8]; u32 count; char padAC[4]; Src_26EA08 *mats; } In_26EA08;
typedef struct { u32 count; char pad[0x24]; Dst_26EA08 *mats; } Out_26EA08;
s32 func_00261D40(s32, s32);
void *func_0026DD50(s32, s32, s32);
void func_00288C08(char *);
void func_00288C48(char *, s32);
extern char D_002F98D0[];
void func_0026EA08(In_26EA08 *a, Out_26EA08 *o)
{
    char buf[128];
    u32 i, j;
    u32 n = a->count;
    o->count = n;
    o->mats = func_0026DD50(n * 100, 1, 1);
    func_00288C48(buf, 0x80);
    func_00288C08(D_002F98D0);
    for (i = 0; i < o->count; i++) {
        o->mats[i].m = a->mats->m;
        for (j = 0; j < 4; j++) {
            if (a->mats[i].tex[j] != 0)
                o->mats[i].tex[j] = func_00261D40(a->mats[i].tex[j], 0);
        }
    }
    func_00288C08(buf);
}
