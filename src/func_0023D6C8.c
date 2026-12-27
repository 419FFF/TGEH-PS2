#include "common.h"

s32 func_002C7DC8(char *, char *);
extern char D_002F6C60[], D_002F6C70[], D_002F6C80[], D_002F6C90[], D_002F6CA0[], D_002F6CB8[];
extern char D_002F6CC8[], D_002F6CD8[], D_002F6CE8[], D_002F6CF8[], D_002F6D08[];
extern s32 D_00327A98[];

typedef struct { u8 pad[0x320]; char *name; char *alt; } S_23D6C8;

void func_0023D6C8(S_23D6C8 *p) {
    if (func_002C7DC8(p->name, D_002F6C60) == 0) {
        p->alt = D_002F6C70;
    } else if (func_002C7DC8(p->name, D_002F6C80) == 0) {
        p->alt = D_002F6C70;
    } else if (func_002C7DC8(p->name, D_002F6C90) == 0) {
        p->alt = D_002F6CA0;
    } else if (func_002C7DC8(p->name, D_002F6CB8) == 0) {
        p->alt = D_002F6C70;
    } else if (func_002C7DC8(p->name, D_002F6CC8) == 0) {
        p->alt = D_002F6CD8;
    } else if (func_002C7DC8(p->name, D_002F6CE8) == 0) {
        p->alt = D_002F6CF8;
    } else {
        p->alt = 0;
    }
    if (D_00327A98[0] == 3) {
        if (func_002C7DC8(p->name, D_002F6D08) == 0) {
            p->alt = D_002F6CD8;
        }
    }
}
