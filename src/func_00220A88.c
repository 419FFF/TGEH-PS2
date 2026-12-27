#include "common.h"

extern s32 D_00327A98;
extern s32 D_00320058;
extern s32 D_00333D90[];
extern s32 D_00333E18[];
extern char D_002F4BF8[], D_002F4C08[], D_002F4C18[], D_002F4C28[], D_002F4C38[], D_002F4C48[], D_002F4C58[];
s32 func_002C7DC8(char *, char *);
f32 *func_001C8248(s32, char *, s32);
typedef struct {
    char pad0[0x38];
    char *name;
} S_func_00220A88_arg0;

void func_00220A88(S_func_00220A88_arg0 *obj) {
    if (D_00327A98 == 8 && obj != NULL) {
        s32 index = -1;
        s32 i;

        if (func_002C7DC8(obj->name, D_002F4BF8) == 0) index = 0;
        if (func_002C7DC8(obj->name, D_002F4C28) == 0) index = 3;
        if (func_002C7DC8(obj->name, D_002F4C08) == 0) index = 1;
        if (func_002C7DC8(obj->name, D_002F4C48) == 0) index = 5;
        if (func_002C7DC8(obj->name, D_002F4C38) == 0) index = 4;
        if (func_002C7DC8(obj->name, D_002F4C18) == 0) index = 2;
        if (index == -1) return;
        func_001C8248(D_00320058, D_002F4C58, 0);
        for (i = 0; i < 13; i++) {
            if (D_00333D90[i] == 1 || D_00333D90[i] == 3) return;
        }
        for (i = 0; i < 6; i++) {
            if ((u32)D_00333E18[i] >= 2) return;
        }
        if (index == -1) return;
        if (D_00333E18[index] == 0) D_00333E18[index] = 3;
        if (D_00333E18[index] == 1) D_00333E18[index] = 2;
    }
}
