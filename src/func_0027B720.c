#include "common.h"

typedef struct { s32 unk0; f32 unk4; s32 pad[3]; } E_27B;
typedef struct { char pad0[0xF0]; E_27B e[1]; } O_27B;
extern void func_002A69C0(s32, f32);
extern void func_002A5880(s32);
extern void func_0026CE30(void *);
extern void func_0026CE08(void *, void *, void *);
extern s32 D_00343220[];

void func_0027B150(O_27B *p, f32 v) {
    u32 i;
    *(f32 *)((char *)p + 0x100) = v;
    for (i = 0; i < 1; i++) {
        if (p->e[i].unk0 != 0) {
            func_002A69C0(p->e[i].unk0, p->e[i].unk4 * v);
        }
    }
}

void func_0027B720(O_27B *p) {
    u32 i;
    for (i = 0; i < 1; i++) {
        if (p->e[i].unk0 != 0) {
            func_002A5880(p->e[i].unk0);
            p->e[i].unk0 = 0;
        }
    }
    func_0026CE30((char *)p + 0xE0);
    func_0026CE08(D_00343220, (char *)p + 0xE0, p);
}
