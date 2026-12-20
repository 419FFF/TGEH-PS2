#include "common.h"

/* identical to func_00272930 (matched), with its names changed by decompdecomp */
typedef struct O { char pad[0x20]; u16 flags; char pad2[0xBE]; s32 h; } O;
void func_002627A0(s32);
void func_00262880(s32);
void func_00272968(O *o) {
    func_002627A0(o->h);
    o->flags |= 0x4000;
}
void func_002729A0(O *o) {
    func_00262880(o->h);
    o->flags &= 0xBFFF;
}
