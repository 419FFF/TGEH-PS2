#include "common.h"

typedef struct { s32 unk0; s32 unk4; f32 unk8; s32 pad[2]; } E_27B;
typedef struct { char pad0[0x20]; u16 flags; char pad1[0xCA]; E_27B e[1]; } O_27B;
extern void func_00262880(s32, s32);
extern void func_002A69C0(s32, f32);
extern void func_002A5880(s32);
extern void func_0026CE30(void *);
extern void func_0026CE08(void *, void *, void *);
extern s32 D_00343220[];

void func_0027AFF8(O_27B *p, s32 i, s32 a) {
    func_00262880(p->e[i].unk0, a);
    p->flags &= 0xBFFF;
}

void func_0027B150(char *p, f32 v) {
    u32 i;
    *(f32 *)(p + 0x100) = v;
    for (i = 0; i < 1; i++) {
        if (((E_27B *)(p + 0xEC))[i].unk4 != 0) {
            func_002A69C0(((E_27B *)(p + 0xEC))[i].unk4, ((E_27B *)(p + 0xEC))[i].unk8 * v);
        }
    }
}

void func_0027B720(char *p) {
    u32 i;
    for (i = 0; i < 1; i++) {
        if (((E_27B *)(p + 0xEC))[i].unk4 != 0) {
            func_002A5880(((E_27B *)(p + 0xEC))[i].unk4);
            ((E_27B *)(p + 0xEC))[i].unk4 = 0;
        }
    }
    func_0026CE30(p + 0xE0);
    func_0026CE08(D_00343220, p + 0xE0, p);
}
