#include "common.h"

typedef struct { char pad[0x14C]; s32 unk14C; } Emitter_1AA;
typedef struct {
    char texture[0x80] __attribute__((aligned(8)));
    s32 unk80[4];
    s32 unk90, unk94;
    s32 unk98[4];
    s32 unkA8, unkAC, unkB0, unkB4;
    s32 unkB8, unkBC;
    s32 unkC0;
    s32 unkC4[4];
    s32 unkD4, unkD8, unkDC;
    s32 unkE0, unkE4, unkE8, unkEC, unkF0;
} Params_1AA;
typedef struct { Emitter_1AA *emitter; s32 handle; s32 active; } Sparkle_1AA;
extern Sparkle_1AA D_00310C38;
extern Sparkle_1AA D_00310C48;
extern s32 D_0031BF64;
extern char D_002EC5C0[], D_002EC5D8[], D_002EC5F0[], D_002EC608[];
extern void *func_002C5700(void *, s32, u32);
extern char *strcpy(char *, const char *);
extern Emitter_1AA *func_0027BA20(const char *, Params_1AA *);
extern s32 func_0025FEB0(const char *, s32, Emitter_1AA *, s32);
extern void func_0027C420(Emitter_1AA *, s32);
extern void func_00260150(s32);
extern void func_00274660(s32, Emitter_1AA *, s32);

static inline void init_1AA(Params_1AA *p) {
    func_002C5700(p, 0, 0xF4);
    p->unkF0 = 10;
    strcpy(p->texture, "sprites/flame.tga");
    p->unkB8 = 1;
    p->unkBC = 1;
    p->unk90 = 2;
    p->unk94 = 2;
    p->unkA8 = 3;
    p->unkAC = 3;
    p->unkB0 = 3;
    p->unkB4 = 3;
    p->unk80[0] = 0;
    p->unk80[1] = 0;
    p->unk80[2] = 0;
    p->unk80[3] = 0;
    p->unkC0 = 0;
    p->unkD8 = 0;
    p->unkD4 = 0;
    p->unkDC = 0;
    p->unkE4 = 0x32;
    p->unkEC = 0x58;
}

static inline void init2_1AA(Params_1AA *p) {
    func_002C5700(p, 0, 0xF4);
    p->unkF0 = 10;
    p->unkB8 = 1;
    p->unkBC = 1;
    p->unk90 = 2;
    p->unk94 = 2;
    p->unkA8 = 3;
    p->unkAC = 3;
    p->unkB0 = 3;
    p->unkB4 = 3;
    p->unkE4 = 0x32;
    strcpy(p->texture, "sprites/flame.tga");
    p->unkEC = 0x58;
    p->unk80[0] = 0;
    p->unk80[1] = 0;
    p->unk80[2] = 0;
    p->unk80[3] = 0;
    p->unkC0 = 0;
    p->unkD8 = 0;
    p->unkD4 = 0;
    p->unkDC = 0;
}

void func_001AA2B8(void) {
    Params_1AA p;

    init_1AA(&p);
    D_00310C38.emitter = func_0027BA20(D_002EC5C0, &p);
    D_00310C38.handle = func_0025FEB0(D_002EC5D8, 0x32, D_00310C38.emitter, D_00310C38.emitter->unk14C);
    func_0027C420(D_00310C38.emitter, D_00310C38.handle);
    func_00260150(D_00310C38.handle);
    D_00310C38.active = 0;
    func_00274660(D_0031BF64, D_00310C38.emitter, 8);

    init2_1AA(&p);
    D_00310C48.emitter = func_0027BA20(D_002EC5F0, &p);
    D_00310C48.handle = func_0025FEB0(D_002EC608, 0x32, D_00310C48.emitter, D_00310C48.emitter->unk14C);
    func_0027C420(D_00310C48.emitter, D_00310C48.handle);
    func_00260150(D_00310C48.handle);
    D_00310C48.active = 0;
    func_00274660(D_0031BF64, D_00310C48.emitter, 8);
}
