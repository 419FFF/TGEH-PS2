#include "common.h"

extern char D_002FDDB8[];
extern char D_002E4648[];
extern char D_002E4658[];
void func_00107E08(void *);
s32 func_00107E50(void *);
void func_0015E240(void *);
void func_0028C990(void *);
f32 *func_001C8248(void *, char *, int);
void func_0028DF00(void *, f32, f32, f32);
void func_00274ED8(s32, void *, s32);
void func_002751D8(s32);

void func_001080F0(char *obj)
{
    f32 m[16];
    f32 *p;

    func_00107E08(obj);
    func_0015E240(D_002FDDB8 + func_00107E50(obj) * 0x44);
    func_0028C990(m);
    p = func_001C8248(obj, D_002E4648, 0);
    m[12] = p[0];
    m[13] = p[1];
    m[14] = p[2];
    p = func_001C8248(obj, D_002E4658, 0);
    func_0028DF00(m, p[0] / 57.295776f, p[1] / 57.295776f, p[2] / 57.295776f);
    func_00274ED8(*(s32 *)(obj + 0x2C), m, 0);
    func_002751D8(*(s32 *)(obj + 0x2C));
}
