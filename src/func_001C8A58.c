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
    u8 type;
    u8 sub;
    char pad14[0x2C - 0x14];
    void *unk2C;
    char pad30[0x54 - 0x30];
    u16 index;
    char pad56[0x60 - 0x56];
    void *unk60;
} O1C8A58;

extern O1C8A58 *D_0031C1D8[];

extern void func_0010C0B0(void *);
extern void func_0010CD18(void *);
extern void func_0010D2F8(void *);
extern void func_0010EE28(void *);
extern void func_0011B178(void *);
extern void func_0018F390(void *);
extern void func_001A4198(void *, s32);
extern void func_001C6EC8(void *);
extern void func_001C8980(void *);
extern void func_0023D970(void *);
extern void func_0024C420(void *);
extern void func_0024F6F8(void *);
extern void func_0026CE30(void *);
extern void func_0026E310(void *);
extern void func_0027A9D0(void *);

void func_001C8A58(O1C8A58 *obj)
{
    char buf[256];
    u32 i;

    strcpy(buf, obj->name);
    strcat(buf, D_002ED178);
    for (i = obj->index + 1; i < D_002DABB0[0]; i++) {
        if (D_0031C1D8[i] != 0) {
            if (func_001C89D8(buf, D_0031C1D8[i])) {
                func_001C8A58(D_0031C1D8[i]);
            } else if (func_0027C500(D_0031C1D8[i]->name, buf, strlen(buf))) {
                break;
            }
        }
    }
    switch (obj->type) {
    case 0:
    case 1:
        break;
    case 9:
        if (obj->sub == 0x37) {
            func_0024F6F8(obj);
        } else {
            func_0024C420(obj);
        }
        break;
    case 13:
        func_0023D970(obj);
        break;
    case 2:
        func_0010C0B0(obj);
        break;
    case 3:
        func_0010D2F8(obj);
        break;
    case 4:
        func_0010EE28(obj);
        break;
    case 5:
        func_0011B178(obj);
        break;
    case 11:
        func_0010CD18(obj);
        break;
    }
    if (obj->unk60 != 0) {
        if (obj->flags & 0x2000) {
            func_0018F390(obj->unk60);
            func_0026E310(obj->unk60);
        } else {
            func_0027A9D0(obj->unk60);
        }
    }
    if (obj->unk2C != 0 && obj->type != 9) {
        func_001A4198(obj->unk2C, 1);
        func_001C8980(obj->unk2C);
    }
    func_0026CE30(obj);
    func_001C6EC8(obj);
    func_0026E310(obj);
    for (i = 0; i < D_002DABB0[0]; i++) {
        if (D_0031C1D8[i] == obj) {
            D_0031C1D8[i] = 0;
        }
    }
}
