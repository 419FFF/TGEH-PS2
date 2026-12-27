#include "common.h"

extern int func_002C7DC8(int, char *);
extern char D_002E6478[];
extern char D_002E6490[];
extern char D_002E64A8[];

int func_00131E98(int obj)
{
    unsigned char *p = *(unsigned char **)(obj + 8);
    if (p) {
        if (p[0x13] == 'E') {
            if (!func_002C7DC8(*(int *)(*(int *)(obj + 4) + 0x38), D_002E6478) ||
                !func_002C7DC8(*(int *)(*(int *)(obj + 4) + 0x38), D_002E6490) ||
                !func_002C7DC8(*(int *)(*(int *)(obj + 4) + 0x38), D_002E64A8)) {
                return 1;
            }
            return 0;
        } else if (p[0x13] == 0x19) {
            return 1;
        } else if (p[0x13] == 0x17 || p[0x12] == 11 || p[0x13] == 0x4F) {
            return 1;
        } else if (p[0x13] == 4 && *(int *)(p + 0x118) == 0x15) {
            return 1;
        }
    }
    return 0;
}
