#include "common.h"

typedef struct { s32 pad0[3]; s32 unkC; s32 pad10[13]; u32 unk44; void **unk48; } Obj272600;
typedef struct { Obj272600 *obj; u32 flags; char pad[0xB0]; } Elem272600;
typedef struct { u32 count; s32 unk4; s32 unk8; s32 unkC; Elem272600 *e; } S272600;
extern u32 func_002C6328(s32);
extern void func_0026E540(void);
extern void *func_0026DD50(s32, s32, s32);
extern void func_0026E588(void);

void func_00272600(S272600 *s, s32 *arg1) {
    u32 i, j, n;

    n = func_002C6328(*arg1);
    for (i = 0; i < s->count; i++) {
        s->e[i].obj->unk44 = n;
        func_0026E540();
        s->e[i].obj->unk48 = func_0026DD50(n * 4, 1, 1);
        for (j = 0; j < n; j++) {
            s->e[i].obj->unk48[j] = func_0026DD50(s->e[i].obj->unkC * 0xC, 1, 1);
        }
        func_0026E588();
        s->e[i].flags |= 0x40000;
    }
    s->unk8 = 0;
}
