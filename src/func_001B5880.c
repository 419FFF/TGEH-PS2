#include "common.h"

extern void func_0028C990(f32 *);
extern void func_00274298(void *, s32);
extern void func_00274ED8(void *, f32 *, s32);
extern void func_002751D8(void *);
extern u8 *func_0023F970(s32);
extern void func_00274660(s32, void *, s32);
extern void func_00260930(u8 *, s32);
extern void func_0025E7B0(u8 *, f32);
extern void func_00260138(u8 *);
typedef struct { u8 *model; u8 *anim; u8 *owner; u8 *info; } S319CD0;
extern S319CD0 D_00319CD0;
extern s32 D_00319CE4[];

void func_001B5880(u8 *obj) {
    f32 matrix[16];
    u8 *anim = D_00319CD0.anim;
    u8 *info;
    s32 *p;

    func_0028C990(matrix);
    p = *(s32 **)(D_00319CD0.model + 0x2C);
    if (p != 0) {
        func_00274298(D_00319CD0.model, *p);
    }
    func_00274ED8(D_00319CD0.model, matrix, 0);
    func_002751D8(D_00319CD0.model);
    info = func_0023F970(*(s32 *)(obj + 0x2C));
    func_00274660(*(s32 *)(info + 0xE0), D_00319CD0.model, 8);
    D_00319CD0.owner = obj;
    D_00319CD0.info = info;
    func_00260930(D_00319CD0.anim, 0);
    func_0025E7B0(anim + 0x54, 40.0f);
    D_00319CE4[0] = 0;
    func_00260138(D_00319CD0.anim);
}
