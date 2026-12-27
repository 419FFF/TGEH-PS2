#include "common.h"

typedef struct { u8 pad0[0xC]; u8 sub[0xC]; u8 state; u8 pad19[3]; s32 type; u8 pad20[8]; u16 refCount; } S262468;
extern volatile u32 D_00339AA4;
extern S262468 *D_00339AB8[];
extern s32 D_0033AA64;
void *func_00261AD0(s32);
void func_00261CF0(void *, S262468 *);
void func_0026CE30(void *);
void func_0026E310(void *);
void func_002AB6C8(s32);
void func_002AB740(s32);

static inline void remove262468(S262468 *obj)
{
    u32 i;

    for (i = 1; i < D_00339AA4; i++) {
        if (D_00339AB8[i] == obj) {
            D_00339AA4--;
            for (; i < D_00339AA4; i++) {
                D_00339AB8[i] = D_00339AB8[i + 1];
            }
            break;
        }
    }
}

void func_00262468(S262468 *obj) {
    void *info = func_00261AD0(obj->type);

    if (--obj->refCount == 0) {
        func_002AB6C8(D_0033AA64);
        switch (obj->state) {
        case 2:
        case 4:
            func_00261CF0(info, obj);
            if (obj->state == 4) {
                func_0026CE30(obj->sub);
            }
            func_0026CE30(obj);
            func_0026E310(obj);
            break;
        case 1:
            if (D_00339AB8[0] != obj) {
                remove262468(obj);
                func_0026CE30(obj);
                func_0026E310(obj);
            } else {
                obj->state = 0;
            }
            break;
        default:
            func_0026CE30(obj);
            func_0026E310(obj);
            break;
        }
        func_002AB740(D_0033AA64);
    }
}
