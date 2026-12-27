#include "common.h"

typedef struct { u8 pad0[0xC]; char *name; u8 pad10[4]; u8 unk14; } Fx1A3;
extern void *func_001A3DC8(Fx1A3 *);
extern f32 *func_001C8248(Fx1A3 *, char *, s32);
extern void *func_001B94A8(char *, Fx1A3 *, s32);
extern void *func_0019F4E0(char *, Fx1A3 *, s32);
extern void *func_0019F488(char *, Fx1A3 *, s32);
extern s32 func_0027C4A0(char *, char *);
extern void *func_001C0790(char *, Fx1A3 *, f32 *, s32, f32);
extern void *func_001B3CE8(char *, Fx1A3 *);
extern void *func_0019B468(char *, Fx1A3 *);
extern void *func_00199830(char *, Fx1A3 *);
extern void *func_0018D948(char *);
extern void func_0018E410(void *, f32);
extern char D_002EC230[], D_002EC240[], D_002EC248[], D_002EC258[], D_002EC260[], D_002EC268[], D_002EC270[], D_002EC280[], D_002EC288[], D_002EC290[], D_002EC2A0[], D_002EC2B0[];

static inline s32 ftoi1A3(f32 f)
{
    union { f32 f; u32 u; } c;
    u32 bits;
    s32 shift;
    s32 v;

    c.f = f;
    bits = c.u;
    shift = 0x9D - ((bits >> 23) & 0xFF);
    bits = (bits & 0x7FFFFF) << 7;
    if ((u32)shift >= 0x20)
        shift = 0x1F;
    v = bits + 0x40000000;
    if (f < 0.0f)
        v = -v;
    v >>= shift;
    return v;
}

void *func_001A3740(Fx1A3 *obj)
{
    void *fx = func_001A3DC8(obj);
    f32 value;
    f32 *p;
    u32 type;

    if (fx != 0)
        return fx;
    type = ftoi1A3(*func_001C8248(obj, D_002EC230, 0));
    switch (type) {
    case 0x42:
        fx = func_001B94A8(D_002EC240, obj, 1);
        obj->unk14 = 1;
        break;
    case 0x24:
        func_001C8248(obj, D_002EC248, 0);
        fx = func_0019F4E0(D_002EC258, obj, 1);
        obj->unk14 = 1;
        break;
    case 0x21:
        func_001C8248(obj, D_002EC248, 0);
        fx = func_0019F488(D_002EC260, obj, 1);
        obj->unk14 = 1;
        break;
    case 0xC: {
        s32 flag = 0;
        f32 *splash;
        if (func_0027C4A0(D_002EC268, obj->name) == 0)
            flag = 1;
        value = 0.0f;
        splash = func_001C8248(obj, D_002EC248, 0);
        p = func_001C8248(obj, D_002EC270, 0);
        if (p != 0)
            value = *p;
        fx = func_001C0790(D_002EC280, obj, splash, flag, value);
        obj->unk14 = 1;
        break;
    }
    case 0xD:
        fx = func_001B3CE8(D_002EC288, obj);
        obj->unk14 = 1;
        break;
    case 0x13:
        fx = func_0019B468(D_002EC290, obj);
        break;
    case 0x14:
        fx = func_00199830(D_002EC2A0, obj);
        break;
    case 0x33:
        value = 100.0f;
        fx = func_0018D948(obj->name);
        p = func_001C8248(obj, D_002EC2B0, 0);
        if (p != 0)
            value = *p;
        func_0018E410(fx, value);
        break;
    }
    return fx;
}
