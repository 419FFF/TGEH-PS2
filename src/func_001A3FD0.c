#include "common.h"

typedef struct { s32 w[25]; } Block64;
typedef struct { char p0[0x28]; Block64 *data; char p2C[4]; } Ent30;
typedef struct { s32 unk0; u16 count; u16 unk6; Ent30 *ents; } Src;
typedef struct { char p0[0x2A]; s16 refs; } Res;
typedef struct { char p0[0xE0]; Res *res; char pE4[0x34]; u32 num; Block64 *blocks; } Obj1A3FD0;
extern s32 D_002DA3BC[];
Block64 *func_001E6AB0(s32, u16);
Src *func_00262A00(Res *, s32);

void func_001A3FD0(Obj1A3FD0 *obj) {
    Src *src;
    u32 i;

    if (D_002DA3BC[0] != 0) {
        src = func_00262A00(obj->res, 0);
        if (src != 0) {
            if (src->count != 0 && obj->num == 0) {
                obj->blocks = func_001E6AB0(D_002DA3BC[0], src->count);
                if (obj->blocks != 0) {
                    obj->num = src->count;
                    for (i = 0; i < obj->num; i++) {
                        obj->blocks[i] = *src->ents[i].data;
                    }
                }
            }
            obj->res->refs--;
        }
    }
}
