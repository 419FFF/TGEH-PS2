#include "common.h"

typedef struct { int v[9]; } Info26AE;
extern unsigned func_0026AD68(Info26AE);

unsigned func_0026AE18(Info26AE *src) {
    return func_0026AD68(*src) >> 3;
}

typedef struct {
    char *obj;
    s32 flags;
    u8 unk8[0xB0];
} Elem2707;
typedef struct {
    u32 count;
    s16 unk4;
    s16 unk6;
    s32 unk8[2];
    Elem2707 *elems;
} Obj2707;
extern u32 func_002C6328(s32);
extern void func_0026E540(void);
extern void func_0026E588(void);
extern void *func_0026DD50(s32, s32, s32);

void func_00270740(Obj2707 *obj, s32 *name) {
    u32 n = func_002C6328(*name);
    u32 i;

    obj->unk6 = 0;
    obj->count = n;
    func_0026E540();
    obj->elems = func_0026DD50(n * sizeof(Elem2707), 1, 1);
    for (i = 0; i < n; i++) {
        obj->elems[i].obj = func_0026DD50(0x4C, 1, 1);
        obj->elems[i].flags = 0x11;
    }
    func_0026E588();
}

extern float func_0028BEE8(float *);
extern float func_0028BF30(float *);

float func_0028C028(float *v) {
    float len = func_0028BEE8(v);

    if (len == 0.0f) {
        v[0] = 0.0f;
        v[1] = 1.0f;
    } else {
        float scale = 1.0f / len;
        v[0] *= scale;
        v[1] *= scale;
    }
    return len;
}

float func_0028C0A0(float *v) {
    float len = func_0028BF30(v);

    if (len == 0.0f) {
        v[0] = 0.0f;
        v[1] = 0.0f;
        v[2] = 1.0f;
    } else {
        float scale = 1.0f / len;
        v[0] *= scale;
        v[1] *= scale;
        v[2] *= scale;
    }
    return len;
}
