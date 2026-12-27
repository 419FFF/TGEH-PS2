#include "common.h"

typedef struct { char pad[0x10]; u16 flags; } O_242;
typedef struct { O_242 *obj; s32 *ref; s32 unk8; f32 *val; } A_242;
typedef struct { s32 obj; s32 *ref; s32 unk8; f32 *val; } B_242;
typedef struct { s32 unk0, unk4, unk8; s32 unkC; } C_242;
extern s32 func_00249F60();
extern void func_0024D2C0(s32, s32);
extern void func_001C90B8(s32);
extern void func_001C8F70(s32);
extern s32 func_0024DD18(s32);
extern void func_0024D288(s32, s32, s32);

s32 func_00242348(s32 a, A_242 *p) {
    O_242 *o = p->obj;
    if (*p->val == 0.0f) {
        o->flags |= 0x800;
    } else {
        o->flags &= ~0x800;
    }
    return 1;
}

s32 func_00242388(s32 a, B_242 *p) {
    if (func_00249F60()) {
        if (*p->val == 0.0f) {
            func_0024D2C0(p->obj, 0);
        } else {
            func_0024D2C0(p->obj, 1);
        }
    }
    return 1;
}

s32 func_002422F0(s32 a, B_242 *p) {
    if (p->obj) {
        if (*p->val == 0.0f) {
            func_001C90B8(p->obj);
        } else {
            func_001C8F70(p->obj);
        }
    }
    return 1;
}

s32 func_002423F0(C_242 *a, B_242 *p) {
    if (func_00249F60()) {
        if (*p->val == 0.0f) {
            func_0024D288(func_0024DD18(*p->ref), a->unkC, 0);
        } else {
            func_0024D288(func_0024DD18(*p->ref), a->unkC, 1);
        }
    }
    return 1;
}
