#include "common.h"

extern s32 func_001C89D8(char *, void *);
extern void func_0023E348(s32);
extern s32 func_0027C500(char *, char *, unsigned long);
extern void strcat(char *, char *);
extern void strcpy(char *, char *);
extern u32 strlen(char *);
extern u32 D_002DABB0[];
extern char D_002ED178[];

typedef struct {
    char pad0[0xC];
    char *name;
    char pad10[0x2C - 0x10];
    s32 unk2C;
    char pad30[0x54 - 0x30];
    u16 index;
} O1C9608;

extern O1C9608 *D_0031C1D8[];

void func_001C9608(O1C9608 *obj)
{
    char buf[256];
    u32 i;

    strcpy(buf, obj->name);
    strcat(buf, D_002ED178);
    for (i = obj->index + 1; i < D_002DABB0[0]; i++) {
        if (D_0031C1D8[i] != 0) {
            if (func_001C89D8(buf, D_0031C1D8[i])) {
                func_001C9608(D_0031C1D8[i]);
            } else if (func_0027C500(D_0031C1D8[i]->name, buf, strlen(buf))) {
                break;
            }
        }
    }
    func_0023E348(obj->unk2C);
}
