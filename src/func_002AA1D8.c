#include "common.h"

typedef struct { s32 pad0[2]; unsigned long unk8; } Sa1D8;
typedef struct { s32 pad0[11]; Sa1D8 *unk2C; } Sb1D8;

void func_002AA1D8(Sb1D8 *arg0, u32 arg1, s32 arg2) {
    Sa1D8 *p = arg0->unk2C;
    unsigned long v = p->unk8 & ~0x1E0L;

    switch (arg1) {
    case 0: break;
    case 1: v |= 0x40; break;
    case 2: v |= 0x80; break;
    case 3: v |= 0xC0; break;
    case 4: v |= 0x100; break;
    case 5: v |= 0x140; break;
    }
    switch (arg2) {
    case 0: break;
    case 1: v |= 0x20; break;
    }
    p->unk8 = v;
}

typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; char pad[0x11C - 0x14]; s32 unk11C; } SB9B8;
extern s32 ChangeThreadPriority(s32, s32);

void func_002AB9B8(SB9B8 *arg0, s32 arg1) {
    arg0->unk10 += arg1;
    if (arg0->unk11C == 0) {
        ChangeThreadPriority(arg0->unk4, arg0->unk10);
    }
}

extern u32 D_0034A410[];
extern char D_0034A418[];
extern char *D_0034A428[];
extern void func_002AB6C8(void *);
extern void func_002AB740(void *);
extern s32 GetThreadId(void);

char *func_002ABAE8(void) {
    char *found;
    s32 id;
    u32 i;

    func_002AB6C8(D_0034A418);
    found = 0;
    id = GetThreadId();
    for (i = 0; i < D_0034A410[0]; i++) {
        char *p = D_0034A428[i];
        if (*(s32 *)(p + 4) == id) {
            found = p + 0x14;
            break;
        }
    }
    func_002AB740(D_0034A418);
    return found;
}
