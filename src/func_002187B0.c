#include "common.h"

typedef struct { char pad[0x14]; } Obj14;
typedef struct { void *unk0; } Base;
void func_00123AB8(s32);
void func_001C90B8(s32);
void func_001C9370(s32);
void func_001D30C8(s32);
void func_002190A8(void *);
void func_0023F378(s32, s32);
void func_0024D438(void *);
void func_0024DC68(void *, f32);
void *func_0024DC88(s32, void *);
void *func_0024DD18(void *);
void func_0024DF00(s32);
void func_00254048(s32, s32, s32);
void func_00262A98(void);
void func_0026E310(void *);
void func_00274128(void);
void func_00283680(void);
extern char D_002F40A8[];
extern char D_002F4200[];
extern char D_002F4218[];
extern s32 D_003018D4;
extern s32 D_00320058;
extern char *D_003324D0;
extern s32 D_00339120;

void func_002187B0(void) {
    u32 i;
    u32 j;
    char *base = D_003324D0;

    func_0024DC68(func_0024DD18(D_002F4200), 0.6f);
    func_0024DC68(func_0024DD18(D_002F4218), 0.4f);
    func_0024DF00(0);
    func_0024D438(func_0024DC88(*(s32 *)(base + 0xF0B8), D_002F40A8));
    func_00283680();
    for (i = 0; i < 5; i++) {
        func_002190A8(&((Obj14 *)(base + 0xDAA8))[i]);
    }
    for (i = 0; i < 14; i++) {
        func_002190A8(&((Obj14 *)(base + 0xDB0C))[i]);
    }
    func_002190A8(base + 0xD8AC);
    for (j = 0; j < 4; j++) {
        for (i = 1; i < 8; i++) {
            func_002190A8(&((Obj14 (*)[8])(base + 0xD80C))[j][i]);
        }
    }
    for (j = 0; j < 8; j++) {
        func_002190A8(&((Obj14 *)(base + 0xF010))[j]);
    }
    func_002190A8(base + 0xDCC4);
    func_002190A8(base + 0xE8A4);
    func_002190A8(base + 0xDCD8);
    for (i = 0; i < 8; i++) {
        func_002190A8(&((Obj14 *)(base + 0xE8B8))[i]);
    }
    func_001C90B8(*(s32 *)(base + 0xF0B8));
    func_001C9370(*(s32 *)(base + 0xF0B8));
    func_00123AB8(D_0031BEB4.unk0);
    D_003018D4 = 1;
    if (((Base *)base)->unk0 != 0) {
        func_00254048(D_00339120, D_00320058, D_00320058);
    }
    func_0026E310(base);
    func_00274128();
    func_00274128();
    func_00274128();
    func_00262A98();
    func_00262A98();
    func_00262A98();
    func_0023F378(1, 0);
    func_001D30C8(0);
}
