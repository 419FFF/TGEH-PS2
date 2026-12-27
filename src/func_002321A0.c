#include "common.h"

extern s32 D_00338720;
extern u8 *D_00338728[];
extern s32 D_00338754;
void func_001C8F70(void *);
void func_00274660(s32, void *, s32);
void func_00274ED8(void *, f32 *, s32);
void func_0028BA40(f32 *, f32 *);
void func_0028C990(f32 *);
void func_0028CBA0(f32 *, f32 *, f32 *);
void func_0028DF00(f32 *, f32, f32, f32);
void func_002321A0(void)
{
    f32 rot[16];
    f32 trans[16];
    f32 m[16];
    f32 v[4];

    func_001C8F70(D_00338728[D_00338754]);
    func_00274660(D_00338720, *(void **)(D_00338728[D_00338754] + 0x2c), 8);
    v[0] = 0.0f;
    v[1] = 250.0f;
    v[2] = 0.0f;
    func_0028C990(trans);
    trans[13] = 250.0f;
    func_0028C990(rot);
    func_0028DF00(rot, -1.570795f, 0.0f, 0.0f);
    func_0028CBA0(m, trans, rot);
    func_0028BA40(&m[12], v);
    func_00274ED8(*(void **)(D_00338728[D_00338754] + 0x2c), m, 0);
}
