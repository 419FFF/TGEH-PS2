#include "common.h"

typedef struct Frame_00168F40 { char pad[0x2C]; s32 *root; } Frame_00168F40;
typedef struct S_00168F40 { char pad[0x2C]; Frame_00168F40 *frame; } S_00168F40;
extern S_00168F40 *D_0030A340;
extern s32 D_0030A344;
extern s32 D_0030A350[];
extern s32 D_0030A398;
extern char D_002EA0A0[];
extern s32 func_00275660(void *, void *, s32);
extern void func_00275280(void *, void *);
extern void func_00274298(s32, void *);
extern void func_00274660(s32, void *, s32);
extern void func_002756A8(void *, s32);
static inline void reparent_00168F40(Frame_00168F40 *f) { func_00274298(*f->root, f); }

void func_00168F40(S_00168F40 *a)
{
    if (a != 0) {
        D_0030A340 = a;
        D_0030A344 = func_00275660(a->frame, D_002EA0A0, 0x18);
        func_00275280(a->frame, D_0030A350);
        reparent_00168F40(D_0030A340->frame);
        func_00274660(D_0030A398, D_0030A340->frame, 8);
        func_002756A8(D_0030A340->frame, 0);
    }
}
