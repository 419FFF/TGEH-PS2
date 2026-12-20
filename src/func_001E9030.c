#include "common.h"

/* identical to func_00169080 (matched), with its names changed by decompdecomp */
extern s32 D_002DAD74[];
extern s32 D_0030A3CC[];
extern f32 D_0030A3D0[];
typedef struct S40 { char pad[0x2C]; void *p; } S40;
extern S40 *D_0030A340[];
extern s32 D_0030A344[];
extern s32 D_0030A350[];
extern s32 D_0030A398[];
extern char D_002EA0A0[];
s32 func_001690B0();
s32 func_002751D8(s32);
s32 func_00275660(void *, void *, s32);
s32 func_00275280(void *, void *);
s32 func_00274298(s32, void *);
s32 func_00274660(s32, void *, s32);
s32 func_002756A8(void *, s32);

s32 func_001E9030(void) { return D_002DAD74[0] == 0; }
s32 func_00169090(void) { return D_0030A3CC[0] == 2; }

void func_00168FE0(void) {
    D_002DAD74[0] = 1;
    D_0030A3CC[0] = 3; D_0030A3D0[0] = 1.0f; func_001690B0();
    D_0030A3CC[0] = 3; D_0030A3D0[0] = 1.0f; func_001690B0();
    D_0030A3CC[0] = 3; D_0030A3D0[0] = 1.0f; func_001690B0();
    D_0030A3CC[0] = 3; D_0030A3D0[0] = 1.0f;
    func_002751D8((s32)D_0030A340[0]->p);
    func_002751D8(D_0030A344[0]);
}

void func_00168F40(S40 *a) {
    if (a != 0) {
        D_0030A340[0] = a;
        D_0030A344[0] = func_00275660(a->p, D_002EA0A0, 0x18);
        func_00275280(a->p, D_0030A350);
        func_00274298(**(s32 **)((char *)D_0030A340[0]->p + 0x2C), D_0030A340[0]->p);
        func_00274660(D_0030A398[0], D_0030A340[0]->p, 8);
        func_002756A8(D_0030A340[0]->p, 0);
    }
}
