#include "common.h"

typedef struct { char pad[0xC]; char *name; } Obj1C8008;
extern u32 D_002DABB0;
extern Obj1C8008 *D_003201F8[];
extern char D_002ED318[];
extern char D_002ED320[];
int func_0027C4A0(const char *, const char *);
int func_0027C500(const char *, const char *, int);
int func_002C7DC8(const char *, const char *);
char *strcpy(char *, const char *);
char *strcat(char *, const char *);

Obj1C8008 *func_001C8008(char *name) {
    char buf[256];
    int n;
    u32 i;
    int r;

    if (func_0027C4A0(name, D_002ED318) == 0) {
        return (Obj1C8008 *)D_0031BEB4.unk0;
    }
    if (func_0027C500(name, D_002ED320, 7) == 0) {
        strcpy(buf, ((Obj1C8008 *)D_0031BEB4.unk0)->name);
        strcat(buf, name + 6);
        name = buf;
    }
    n = D_002DABB0 > 0x1000 ? 0x1000 : 0x800;
    for (i = n - 1; n > 0;) {
        if (i < D_002DABB0) {
            r = func_002C7DC8(name, D_003201F8[i]->name);
            if (r == 0) {
                return D_003201F8[i];
            }
        } else {
            r = -1;
        }
        n >>= 1;
        if (r < 0) {
            i -= n;
        } else {
            i += n;
        }
    }
    return 0;
}
