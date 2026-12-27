#include "common.h"

extern s32 D_002DA3C0;
extern u32 D_002DACC8;
extern s32 D_00310B80;
extern f32 D_00310B84;
extern s32 D_00327A84;
char *func_0023F970(s32);
void func_001C90B8(s32);
void func_00274298(void *, s32);
void func_00274628(void *, s32, s32);
u32 func_002ABD58(s32);

typedef struct Node_001A4F20 { char pad[0x2C]; void **p; } Node_001A4F20;

void func_001A4F20(s32 on, s32 arg1)
{
    if (D_00310B80 != on) {
        Node_001A4F20 *v = *(Node_001A4F20 **)(func_0023F970(*(s32 *)((char *)D_0031BEB4.unk0 + 0x2C)) + 0xE0);
        void **r;

        if (on) {
            r = v->p;
            if (r) {
                r = (void **)*r;
                func_00274628(r, D_002DA3C0, 3);
            } else {
                func_00274628(v, D_002DA3C0, 3);
            }
        } else {
            char *m;
            r = v->p;
            if (r) {
                r = (void **)*r;
                func_00274298(r, D_002DA3C0);
            } else {
                func_00274298(v, D_002DA3C0);
            }
            m = *(char **)((char *)D_0031BEB4.unk0 + 0x110);
            if (arg1)
                func_001C90B8(*(s32 *)(m + 0x1E0));
        }
        D_00310B80 = on;
        D_00310B84 = (f32)func_002ABD58(D_00327A84) / (f32)D_002DACC8;
    }
}
