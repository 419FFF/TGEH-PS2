#include "common.h"

extern char D_00338C18[];
extern s32 D_002DC7E8[];
extern char D_002F85D8[], D_002F85E0[], D_002F85E8[], D_002F85F0[], D_002F85F8[];
extern void strcpy(char *, char *), strcat(char *, char *);

char *func_00249C08(char *name) {
    strcpy(D_00338C18, name);
    if (D_002DC7E8[0] == 1) strcat(D_00338C18, D_002F85D8);
    if (D_002DC7E8[0] == 2) strcat(D_00338C18, D_002F85E0);
    if (D_002DC7E8[0] == 3) strcat(D_00338C18, D_002F85E8);
    if (D_002DC7E8[0] == 4) strcat(D_00338C18, D_002F85F0);
    if (D_002DC7E8[0] == 5) strcat(D_00338C18, D_002F85F8);
    return D_00338C18;
}
