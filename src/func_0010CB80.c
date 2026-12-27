#include "common.h"

typedef unsigned int Q10CB80 __attribute__((mode(TI)));
typedef struct { Q10CB80 q[0x11]; } Base10CB80;
typedef struct {
    u8 pad0[0x12];
    u8 unk12;
    u8 pad13[0xFF];
    u16 unk112;
    s32 unk114;
    s32 unk118;
    u8 pad11C[0x10];
    s16 unk12C[10];
    u8 pad140[4];
    s16 unk144[2];
} Obj10CB80;
void *func_0026DD50(s32, s32, s32);
void func_001C62F8(void *);
void *func_001C8248(void *, char *, s32);
s32 func_0010C920(s32, s32);
void func_00102B58(void *, s32);
extern char D_002E4A48[], D_002E4A58[], D_002E4A68[];

Obj10CB80 *func_0010CB80(Base10CB80 *src) {
    Obj10CB80 *obj;
    f32 *p;
    s32 mode;
    u32 i;

    obj = func_0026DD50(0x150, 1, 1);
    *(Base10CB80 *)obj = *src;
    obj->unk112 = 0;
    obj->unk12 = 0xB;
    func_001C62F8(obj);
    mode = 3;
    p = func_001C8248(obj, D_002E4A48, 0);
    if (p != 0 && *p == 1.0f) {
        obj->unk112 |= 1;
        mode = 1;
    }
    p = func_001C8248(obj, D_002E4A58, 0);
    if (p != 0 && *p == 2.0f) {
        mode = 1;
    }
    obj->unk114 = func_0010C920(*(s32 *)func_001C8248(obj, D_002E4A68, 0), mode);
    obj->unk118 = 0xFF;
    for (i = 0; i < 10; i++) {
        obj->unk12C[i] = -1;
    }
    for (i = 0; i < 2; i++) {
        obj->unk144[i] = -1;
    }
    func_00102B58(obj, 0x19);
    return obj;
}
