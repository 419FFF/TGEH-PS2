#include "common.h"

typedef struct { char p0[0xC]; char xC[0xC]; u8 state; s8 arg; char p1A[2]; s32 x1C; char p20[8]; u16 end; char p2A[2]; u16 cur; } S627;
extern void func_00261AD0(s32);
extern void func_0026CE08(void *, void *, void *);
extern void func_002AB6C8(s32);
extern void func_002AB740(s32);
extern s32 D_00339AA8[];
extern s32 D_0033AA64[];

void func_002627A0(S627 *o, s32 arg) {
    func_00261AD0(o->x1C);
    func_002AB6C8(D_0033AA64[0]);
    switch (o->state) {
    case 0:
        break;
    case 1:
        if (++o->cur == o->end)
            o->state = 3;
        break;
    case 2:
        if (++o->cur == o->end) {
            o->state = 4;
            o->arg = arg;
            func_0026CE08(D_00339AA8, o->xC, o);
        }
        break;
    case 3:
        break;
    case 4:
        break;
    }
    func_002AB740(D_0033AA64[0]);
}
