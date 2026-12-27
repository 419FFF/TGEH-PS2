#include "common.h"

typedef struct { u8 pad0[0x74]; f32 unk74; } M111698;
typedef struct { s32 unk0; u8 pad4[0x60]; M111698 *unk64; s32 unk68; u8 pad6C[0x14]; s32 unk80; u8 pad84[0x14]; s32 unk98; u8 pad9C[0x1C8]; s32 unk264, unk268, unk26C; } X111698;
typedef struct { s32 unk0; M111698 *unk4; f32 unk8; } A111698;
typedef struct { s32 unk0; f32 unk4, unk8; s32 unkC; f32 unk10; s32 unk14, unk18, unk1C; f32 unk20; s32 unk24; } T111698;
void func_00141068(void *);
s32 func_00145890(void *, s32, M111698 *, void *);
void func_0014DA68(void *, X111698 *);
void func_00153EC8(void *, X111698 *);
s32 func_001CDC80(void *, char *);
X111698 *func_0026DD50(s32, s32, s32);
void func_00288C08(char *);
void func_002C5700(void *, s32, s32);
extern char D_002E4FD0[], D_002E4FE0[], D_002E4FE8[], D_002E4FF0[];
typedef unsigned int W111698 __attribute__((mode(TI)));
extern W111698 D_0031BF2C;

static inline void init111698(T111698 *t) {
    t->unk0 = 0;
    t->unk4 = 1.0f;
    t->unk8 = 1.0f;
    t->unkC = 0;
    t->unk10 = 1.0f;
    t->unk14 = 0;
    t->unk18 = 0;
    t->unk1C = 0;
    t->unk20 = 1.0f;
    t->unk24 = 0;
}

static inline void setAnim111698(X111698 *x, A111698 *a, void *h, void *p) {
    x->unk64 = a->unk4;
    x->unk80 = (s32)(a->unk8 / x->unk64->unk74) * 2;
    x->unk68 = func_00145890(h, x->unk80, x->unk64, p);
}

void func_00111698(u8 *p) {
    A111698 *a = (A111698 *)(p + 0x130);
    X111698 *x = func_0026DD50(0x270, 1, 1);
    *(X111698 **)(p + 0x110) = x;
    func_002C5700(x, 0, 0x270);
    func_0014DA68(p, x);
    init111698((T111698 *)(p + 0x17C));
    x->unk0 = 0xA;
    x->unk98 = 0;
    setAnim111698(x, a, (void *)(u32)D_0031BF2C, p);
    func_00153EC8(p, x);
    func_00141068(p);
    x->unk268 = func_001CDC80(p, D_002E4FD0);
    x->unk26C = func_001CDC80(p, D_002E4FE0);
    x->unk264 = func_001CDC80(p, D_002E4FE8);
    func_00288C08(D_002E4FF0);
}
