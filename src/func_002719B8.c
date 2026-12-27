#include "common.h"

typedef struct { char pad0[0x28]; s32 src; s32 dst; s32 alphaTest; char pad34[0x10]; s32 flag44; } Blend2719;
typedef struct { char pad0[0xB0]; Blend2719 *blend; } Obj2719;
extern char D_002F9B98[], D_002F9BA0[], D_002F9BA8[], D_002F9BB8[], D_002F9BC8[], D_002F9BD8[], D_002F9BE8[], D_002F9BF8[];
s32 func_0027C4A0(char *, char *);
s32 func_002C6328(char *);

void func_002719B8(Obj2719 *obj, char **args) {
    u32 i;
    s32 mode;

    if (obj->blend != 0) {
        for (i = 0; i < 2; i++) {
            if (func_0027C4A0(args[i], D_002F9B98) == 0) mode = 0;
            else if (func_0027C4A0(args[i], D_002F9BA0) == 0) mode = 1;
            else if (func_0027C4A0(args[i], D_002F9BA8) == 0) mode = 2;
            else if (func_0027C4A0(args[i], D_002F9BB8) == 0) mode = 3;
            else if (func_0027C4A0(args[i], D_002F9BC8) == 0) mode = 4;
            else if (func_0027C4A0(args[i], D_002F9BD8) == 0) mode = 5;
            else if (func_0027C4A0(args[i], D_002F9BE8) == 0) mode = 6;
            else if (func_0027C4A0(args[i], D_002F9BF8) == 0) mode = 7;
            if (i == 0) {
                if (mode != 1) {
                    obj->blend->flag44 = 0;
                } else {
                    obj->blend->flag44 = 1;
                }
                obj->blend->src = mode;
            } else {
                obj->blend->dst = mode;
                if (obj->blend->src == 1 && obj->blend->dst != 0) {
                    obj->blend->flag44 = 0;
                }
            }
        }
        if (args[2] != 0) {
            if (func_002C6328(args[2]) == 0) {
                obj->blend->alphaTest = 0;
            } else {
                obj->blend->alphaTest = 1;
            }
        }
    }
}
