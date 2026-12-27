#include "common.h"

typedef struct { float unk0; char pad4[0xc]; short unk10; char pad12[6]; } Ent;
typedef struct { char pad0[0x10]; Ent *entries; } Tab;
typedef struct { char pad0[0xb74]; int unkB74; char padB78[0x2e8]; int unkE60; char padE64[0x10]; int unkE74; char padE78[0x2f4]; int unk116C; } State;
extern State D_00328EC0;
extern Tab *D_0031BEC4[];
extern int D_003279DC[];
extern void func_0024D2C0(int, int);

static inline Ent *getEntry(int i, Tab *t) { return (Ent *)(i * sizeof(Ent) + (int)t->entries); }

void func_001FA4D8(void)
{
    if (D_00328EC0.unk116C != 0) {
        D_00328EC0.unk116C--;
    }
    if (D_00328EC0.unkE60 != 0 && (D_00328EC0.unkB74 == -1 || D_00328EC0.unkB74 == 4)) {
        Ent *e = getEntry(D_003279DC[0], D_0031BEC4[0]);
        if (e->unk10 != 0 || (e->unk0 != 0.0f && D_00328EC0.unk116C == 0)) {
            func_0024D2C0(D_00328EC0.unkE74, 0);
            D_00328EC0.unkB74 = 0;
            D_00328EC0.unk116C = 10;
        }
    }
}
