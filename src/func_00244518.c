#include "common.h"

typedef struct { char pad0[0x20]; u16 flags; } Anim244518;
typedef struct { char pad0[0x2C]; Anim244518 *anim; } Obj244518;
extern Obj244518 *D_00338810[];
extern Obj244518 *D_00338814[];
extern Obj244518 *D_00338818[];
s32 func_0023EA98(void *);
void func_002756A8(void *, s32);
void func_00122498(void *);
void func_0028C990(void *);
void func_00274ED8(void *, void *, s32);
void func_002751D8(void *);
void func_001C96F8(void *);
void func_0023F9F0(void *);

s32 func_00244518(void) {
    u16 f0, f1, f2;
    u8 mtx[0x40] __attribute__((aligned(16)));

    if (!func_0023EA98(D_00338810[0]->anim) || !func_0023EA98(D_00338814[0]->anim) || !func_0023EA98(D_00338818[0]->anim)) {
        return 0;
    }
    f0 = D_00338810[0]->anim->flags;
    f1 = D_00338814[0]->anim->flags;
    f2 = D_00338818[0]->anim->flags;
    func_002756A8(D_00338810[0]->anim, 1);
    func_002756A8(D_00338814[0]->anim, 1);
    func_002756A8(D_00338818[0]->anim, 1);
    func_00122498(D_00338810[0]);
    func_00122498(D_00338814[0]);
    func_00122498(D_00338818[0]);
    func_0028C990(mtx);
    func_00274ED8(D_00338810[0]->anim, mtx, 0);
    func_002751D8(D_00338810[0]->anim);
    func_00274ED8(D_00338814[0]->anim, mtx, 0);
    func_002751D8(D_00338814[0]->anim);
    func_00274ED8(D_00338818[0]->anim, mtx, 0);
    func_002751D8(D_00338818[0]->anim);
    func_001C96F8(D_00338810[0]);
    func_001C96F8(D_00338814[0]);
    func_001C96F8(D_00338818[0]);
    if (f0 & 1) {
        func_002756A8(D_00338810[0]->anim, 0);
    }
    if (f1 & 1) {
        func_002756A8(D_00338814[0]->anim, 0);
    }
    if (f2 & 1) {
        func_002756A8(D_00338818[0]->anim, 0);
    }
    func_0023F9F0(D_00338810[0]);
    func_0023F9F0(D_00338814[0]);
    func_0023F9F0(D_00338818[0]);
    return 1;
}
