#include "common.h"

extern s32 func_001C89D8(char *, void *);
extern s32 func_0027C500(char *, char *, unsigned long);
extern void strcat(char *, char *);
extern void strcpy(char *, char *);
extern u32 strlen(char *);
extern u32 D_002DABB0[];
extern char D_002ED178[];

typedef struct {
    char pad0[0xC];
    char *name;
    u16 flags;
    char pad12;
    u8 type;
    char pad14[0x2C - 0x14];
    s32 unk2C;
    char pad30[0x54 - 0x30];
    u16 index;
    char pad56[0x64 - 0x56];
    char unk64[4];
} O1C9370;

extern O1C9370 *D_0031C1D8[];

void func_001C9370(O1C9370 *obj)
{
    void func_001A4198(s32, s32);
    void func_0023EC28(s32);
    void func_001CDE70(void *);
    void func_0024C140(void *);
    char buf[256];
    u32 i;

    strcpy(buf, obj->name);
    strcat(buf, D_002ED178);
    for (i = obj->index + 1; i < D_002DABB0[0]; i++) {
        if (D_0031C1D8[i] != 0) {
            if (func_001C89D8(buf, D_0031C1D8[i])) {
                func_001C9370(D_0031C1D8[i]);
            } else if (func_0027C500(D_0031C1D8[i]->name, buf, strlen(buf))) {
                break;
            }
        }
    }
    if (!(obj->flags & 8)) {
        func_001A4198(obj->unk2C, 1);
        func_0023EC28(obj->unk2C);
        if (!(obj->flags & 0x4000)) {
            func_001CDE70(obj->unk64);
        }
        if (obj->type == 8) {
            func_0024C140(obj);
        }
        obj->flags |= 8;
    }
}
