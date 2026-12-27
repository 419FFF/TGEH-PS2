#include "common.h"

extern s32 strcpy(char *, char *);
extern char D_00338F30[];
extern f32 D_00339034[], D_00339038[], D_00339044[];

s32 func_00250A10(char *s) {
    strcpy(D_00338F30, s);
    D_00339034[0] = D_00339044[0] + D_00339038[0];
}
