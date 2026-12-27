#include "common.h"

typedef struct { f32 m[4][4]; } Mtx_232498;
typedef struct { f32 x, y, z, w; } Vec_232498;
extern s32 D_00338720;
extern char *D_00338728[];
extern s32 D_00338750;
extern s32 D_00338754;
extern s32 D_00338758;
extern void func_001C90B8(char *);
extern void func_001C8F70(char *);
extern void func_00274298(s32, s32);
extern void func_00274660(s32, s32, s32);
extern void func_00274ED8(s32, void *, s32);
extern void func_002751D8(s32);
extern void func_0028C990(void *);
extern void func_0028BB50(void *, void *);
extern void func_0028BA40(void *, void *);
extern void func_0028CBA0(void *, void *, void *);
extern void func_0028DF00(void *, f32, f32, f32);

#define OBJ(i) (*(s32 *)(D_00338728[i] + 0x2C))

void func_00232498(s32 show) {
    if (show == 0) {
        func_001C90B8(D_00338728[6]);
        func_001C90B8(D_00338728[7]);
        func_00274298(D_00338720, OBJ(6));
        func_00274298(D_00338720, OBJ(7));
        func_001C90B8(D_00338728[D_00338750]);
        func_001C90B8(D_00338728[D_00338758]);
        func_00274298(D_00338720, OBJ(D_00338750));
        func_00274298(D_00338720, OBJ(D_00338758));
    } else {
        Mtx_232498 mb;
        Mtx_232498 ma;
        Mtx_232498 mc;
        Vec_232498 v;

        v.x = 0.0f;
        v.y = 250.0f;
        v.z = 0.0f;
        func_0028C990(&ma);
        func_0028BB50(ma.m[3], &v);
        if (D_00338754 != 0) {
            D_00338750 = D_00338754 - 1;
        } else {
            D_00338750 = 5;
        }
        if ((u32)D_00338754 < 5) {
            D_00338758 = D_00338754 + 1;
        } else {
            D_00338758 = 0;
        }
        func_001C8F70(D_00338728[D_00338754]);
        func_00274660(D_00338720, OBJ(D_00338750), 8);
        func_00274660(D_00338720, OBJ(D_00338754), 8);
        func_00274660(D_00338720, OBJ(D_00338758), 8);
        func_0028C990(&mb);
        if (D_00338754 == 6) {
            func_0028DF00(&mb, 1.570795f, 0.0f, 0.0f);
        } else {
            func_0028DF00(&mb, -1.570795f, 0.0f, 0.0f);
            ma.m[3][1] = -ma.m[3][1];
        }
        func_0028CBA0(&mc, &ma, &mb);
        func_0028BA40(mc.m[3], &v);
        func_00274ED8(OBJ(D_00338754), &mc, 0);
        func_0028DF00(&mb, 0.0f, 2.0943935f, 0.0f);
        func_00274ED8(OBJ(D_00338750), &mb, 0);
        func_0028DF00(&mb, 0.0f, -2.0943935f, 0.0f);
        func_00274ED8(OBJ(D_00338758), &mb, 0);
        func_002751D8(OBJ(D_00338750));
        func_002751D8(OBJ(D_00338754));
        func_002751D8(OBJ(D_00338758));
    }
}
