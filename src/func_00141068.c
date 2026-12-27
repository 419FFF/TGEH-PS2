#include "common.h"

extern char *strcat(char *, const char *);
extern void func_00288C08(char *);
extern void *func_002C5700(void *, int, int);
typedef struct { char c[8]; } Str8_141068;
extern const Str8_141068 D_002E7DF0;

void func_00141068(u8 *arg0) {
    char path[0x80];

    *(Str8_141068 *)path = D_002E7DF0;
    func_002C5700(path + 8, 0, 0x78);
    strcat(path, *(char **)(arg0 + 0x70));
    strcat(path, "/");
    func_00288C08(path);
}
