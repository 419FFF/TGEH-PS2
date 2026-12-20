#include "common.h"

/* identical to func_001878A8 (matched), with its names changed by decompdecomp */
extern char D_002EBC60[];
extern char D_002EB910[];
extern char D_002EB918[];
extern void func_001978F8(void);
extern void func_00197F30(void);
extern void func_00198640(void);
extern void func_00197F68(void);
extern void func_00198028(void);
extern void func_0025E9C8(void *);
extern void func_0025EC88(void *, void *);
extern void func_00257368(s32);
extern void func_00274058(s32);
extern void *func_0023F970(s32);
extern void func_00274298(s32, s32);
extern void func_00274660(s32, s32, s32);
extern s32 D_0030D348;
extern s32 D_0031BF64;
typedef struct { s32 a; s32 b; } S_D_0030D308;
extern S_D_0030D308 D_0030D308[];

void func_00198660(void) {
    func_0025E7F0(D_002EBC60, func_001978F8);
    func_0025EC10(D_002EBC60, func_00197F30);
    func_0025EC38(D_002EBC60, func_00198640);
    func_0025EC60(D_002EBC60, func_00197F68);
    func_0025EC88(D_002EBC60, func_00198028);
}

typedef struct { char pad[0x4C]; s32 f4C; char pad2[0x10C]; u32 count; char *items; } S187DD0;

void func_00187DD0(S187DD0 *a, s32 b) {
    u32 i;
    f32 *p;
    if (a->f4C == 0) {
        u32 n = a->count;
        i = 0;
        if (n != 0) {
            p = (f32 *)(a->items + 0x20);
            if (*p == 0.0f) {
                i++;
                p += 0;
                {
                    char *q = (char *)p;
                    while (1) {
                        q += 0x58;
                        if (!(i < n)) break;
                        if (*(f32 *)q != 0.0f) break;
                        i++;
                    }
                }
            }
        }
        if (i == n) {
            func_00274298(*(s32 *)((char *)func_0023F970(b) + 0xE0), D_0030D348);
            func_00274660(D_0031BF64, D_0030D348, 8);
        }
    }
}

void func_00186E78(void) {
    u32 i;
    S_D_0030D308 *p = D_0030D308;
    for (i = 0; i < 4; i++) {
        func_00257368(p->b);
        func_00274058(p->a);
        p += 2;
    }
}

void func_001889D8(void) {
    func_0025E9C8(D_002EB910);
    func_0025E9C8(D_002EB918);
}
