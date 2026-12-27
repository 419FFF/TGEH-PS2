#include "common.h"

extern s32 D_0031BED4[];
extern char D_002EEF98[];
extern char D_002EEF90[];
s32 func_0024F7E0(s32, char *);
void func_00268B08(s32, s32 **);
void strcpy(char *, char *);
char *func_002C7F60(char *, char *);
void strcat(char *, char *);
s32 func_00261D40(char *, s32);

s32 *func_001E05C0(char *arg0) {
    s32 *entry;
    func_00268B08((s32)arg0, &entry);
    *entry = func_0024F7E0(D_0031BED4[0], arg0);
    return entry;
}

void func_001E0550(char *p, char **args) {
    s32 *e = (s32 *)(*(s32 *)(p + 0x30) + *(s32 *)(p + 0x2C) * 0x14);
    char buf[128];
    char *s;
    strcpy(buf, args[0]);
    s = func_002C7F60(buf, D_002EEF98);
    if (s)
        *s = 0;
    e[2] = func_0024F7E0(D_0031BED4[0], buf);
}

typedef struct { s32 handle; s32 sound; s32 pad[3]; } Entry_001E0278;
void func_001E0278(u8 *self, char **args) {
    Entry_001E0278 *e = (Entry_001E0278 *)(*(s32 *)(self + 0x30) + *(s32 *)(self + 0x2C) * 0x14);
    e->sound = func_0024F7E0(D_0031BED4[0], args[0]);
}

void func_001E0218(char *p, char **args) {
    s32 *e = (s32 *)(*(s32 *)(p + 0x30) + *(s32 *)(p + 0x2C) * 0x14);
    char buf[64];
    strcpy(buf, args[0]);
    strcat(buf, D_002EEF90);
    e[0] = func_00261D40(buf, 0);
}
