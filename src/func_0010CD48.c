#include "common.h"

typedef struct { s32 unk0; char name[0x3c]; } Elem10CD48;
typedef struct { char pad[0x30]; Elem10CD48 e[1]; } Tbl10CD48;
typedef struct {
    char pad0[0x2c];
    s32 unk2C;
    char pad30[0x110 - 0x30];
    u16 state;
    char pad112[2];
    Tbl10CD48 *tbl;
    s32 idx;
    f32 time;
    char pad120[0x140 - 0x120];
    u32 count;
    s16 ids[1];
} Obj10CD48;
extern f32 D_0031BDAC[];
extern u8 *D_0031C1D8[];
void func_0010C650(void *);
void func_001A4328(s32, s32, f32);
void func_001C90B8(void *);
s32 func_001CE9C8(char *);

void func_0010CD48(Obj10CD48 *obj)
{
    u32 i;

    switch (obj->state) {
    case 0:
        break;
    case 1:
        if (func_001CE9C8(obj->tbl->e[obj->idx].name) == 0) {
            obj->time = D_0031BDAC[0] + 1.0f;
            obj->state = 2;
            for (i = 0; i < obj->count; i++) {
                if (obj->ids[i] != -1) {
                    u8 *p = D_0031C1D8[obj->ids[i]];
                    if (p[0x175] == 0) {
                        p[0x14] = 2;
                    }
                }
            }
        }
        break;
    case 2:
        if (obj->time < D_0031BDAC[0]) {
            func_001A4328(obj->unk2C, 1, 1.0f);
            func_0010C650(obj);
        } else {
            func_001A4328(obj->unk2C, 1, obj->time - D_0031BDAC[0]);
        }
        break;
    case 3:
        func_001C90B8(obj);
        break;
    }
}
