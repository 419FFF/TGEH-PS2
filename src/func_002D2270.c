#include "common.h"

typedef struct { s32 n; void *f; } Ent2D2270;
extern Ent2D2270 D_002E30E0[];
extern u8 D_002E2938[];
extern s32 Copy(void *, void *, s32);
extern void FlushCache(s32);
extern void *GetEntryAddress_2(s32);
extern void SetSyscall_3(s32, void *);
extern s32 func_002D2208(void);

void func_002D2270(void) {
    Ent2D2270 *p;
    u32 i;
    if (func_002D2208()) {
        i = 2;
        SetSyscall_3(D_002E30E0[0].n, D_002E30E0[0].f);
        Copy((void *)0x80074000, D_002E2938, 0x7A8);
        FlushCache(0);
        FlushCache(2);
        SetSyscall_3(D_002E30E0[1].n, D_002E30E0[1].f);
        p = &D_002E30E0[2];
        do {
            i++;
            SetSyscall_3(p->n, GetEntryAddress_2(p->n));
            p++;
        } while (i < 3);
    }
}
