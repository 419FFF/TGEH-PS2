#include "common.h"

typedef struct { s32 obj; s32 unk4; s32 a; s32 b; s32 unk10; } Ent0030E7E8;
extern Ent0030E7E8 D_0030E7E8[];
extern f32 D_002DA37C[];
s32 func_0019B788(s32);
void func_001BD5D8(s32);
s32 func_0026C5E0(s32);
void func_0026C650(s32);
void func_0026CD88(void);
void func_00274298(s32, s32);
void func_00274628(s32, s32, s32);
void func_00274ED8(s32, void *, s32);
void func_002751D8(s32);
void func_00277C08(void);

void func_0019BA68(s32 arg0, f32 *arg1) {
    s32 obj = func_0019B788(arg0);
    s32 prev;

    if (obj != 0) {
        if (arg0 != 4 && arg0 != 0x18) {
            func_00274628(obj, D_0030E7E8[arg0].b, 3);
            func_00274628(obj, D_0030E7E8[arg0].a, 3);
        }
        func_0026CD88();
        prev = func_0026C5E0(obj);
        if (arg0 == 5) {
            arg1[14] -= D_002DA37C[0];
        }
        func_00274ED8(obj, arg1, 0);
        func_002751D8(obj);
        if (arg0 == 5) {
            arg1[14] += D_002DA37C[0];
        }
        func_001BD5D8(obj);
        func_00277C08();
        func_0026C650(prev);
        if (arg0 != 4 && arg0 != 0x18) {
            func_00274298(obj, D_0030E7E8[arg0].b);
            func_00274298(obj, D_0030E7E8[arg0].a);
        }
    }
}
