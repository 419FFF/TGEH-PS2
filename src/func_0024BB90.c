#include "common.h"

typedef struct {
    char *str;
    f32 one;
    f32 x;
    f32 y;
    char buf[128];
} Info24BB90;
typedef struct { char pad0[0x1a]; u8 count; char pad1b[0x34 - 0x1b]; f32 x; f32 y; } Obj24BB90;

extern char D_002F8B08[];
extern char D_002F8B10[];
extern s32 D_002DCBA8[];
extern s32 D_002DCBB8[];
s32 func_0027ADE8(char *);
void func_0027AEC0(s32, s32, void *);
void func_0027AF78(s32, s32, void *);
void func_0027B3A0(s32, s32);
void func_00288C08(void *);
char *strcpy(char *, char *);
u32 strlen(char *);

void func_0024BB90(Obj24BB90 *obj, s32 *handle, char *name, s32 flag) {
    Info24BB90 info;
    u32 i;

    *handle = func_0027ADE8(D_002F8B08);
    obj->count++;
    D_002DCBA8[0]++;
    info.str = info.buf;
    strcpy(info.str, name);
    for (i = 0; i < strlen(info.str); i++) {
        s8 c = info.str[i];
        if (c >= 'A' && c <= 'Z') {
            c += 0x20;
        }
        info.str[i] = c;
    }
    func_00288C08((void *)D_002DCBB8[0]);
    info.one = 1.0f;
    info.y = obj->y;
    info.x = obj->x;
    func_0027B3A0(*handle, 0);
    if (flag) {
        func_0027AF78(*handle, 0, &info);
    } else {
        func_0027AEC0(*handle, 0, &info);
    }
    func_00288C08(D_002F8B10);
}
