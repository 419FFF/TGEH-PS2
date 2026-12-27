#include "common.h"

typedef struct { s32 a, b; void *data; s32 d; } A1E0608;
typedef struct { char pad0[0x28]; void *x; s32 pad2C; void *z; } B1E0608;
typedef struct { void *tex; char pad4[0x10]; } C1E0608;
typedef struct {
    s32 unk0, unk4;
    void *unk8;
    u32 countB;
    B1E0608 *b;
    s32 unk14;
    void *unk18;
    u32 countA;
    A1E0608 *a;
    s32 unk24;
    void *unk28;
    u32 countC;
    C1E0608 *c;
} S1E0608;
void func_0026E310(void *);
void func_00262468(void *);

void func_001E0608(void *unused, S1E0608 *s)
{
    u32 i;

    if (s->unk8)
        func_0026E310(s->unk8);
    if (s->a) {
        for (i = 0; i < s->countA; i++)
            func_0026E310(s->a[i].data);
        func_0026E310(s->a);
    }
    if (s->b) {
        for (i = 0; i < s->countB; i++) {
            func_0026E310(s->b[i].z);
            func_0026E310(s->b[i].x);
        }
        func_0026E310(s->b);
    }
    if (s->unk18)
        func_0026E310(s->unk18);
    if (s->unk28)
        func_0026E310(s->unk28);
    if (s->c) {
        for (i = 0; i < s->countC; i++)
            func_00262468(s->c[i].tex);
        func_0026E310(s->c);
    }
    func_0026E310(s);
}
