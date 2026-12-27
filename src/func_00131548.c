#include "common.h"

extern s32 D_0031BEB8, D_0031BEBC;
extern u32 D_00346208[];
extern u32 D_00346234, D_00346238;
typedef struct { s32 anim; s32 unk4; s32 frames; } Idle;
extern char D_002E7128[], D_002E7138[], D_002E7160[], D_002E7168[], D_002E7178[];
char *strcpy(char *, const char *);
char *strcat(char *, const char *);
s32 func_002C6228(char *, const char *, ...);
void func_00288C08(char *);
s32 func_001CDC80(void *, char *);
s32 func_001C8248(void *, char *, s32);

static inline u32 rnd(void)
{
    u32 x = D_00346208[D_00346234] + D_00346208[D_00346238];
    x = D_00346208[D_00346234] = (x << 3) | (x >> 29);
    if (--D_00346234 > 10) D_00346234 = 10;
    if (--D_00346238 > 10) D_00346238 = 10;
    return x;
}

void func_00131548(void *obj, u8 *p)
{
    char buf[0x80];
    char name[0x40];
    Idle *idle = (Idle *)(p + 0x340);
    s32 n;

    if (D_0031BEB4.unk0 == D_0031BEBC) {
        strcpy(name, "testyakko");
    } else if (D_0031BEB4.unk0 == D_0031BEB8) {
        strcpy(name, "wakko");
    } else {
        *(s32 *)name = *(s32 *)D_002E7128;
    }
    idle->unk4 = 0;
    strcpy(buf, "models/");
    strcat(buf, name);
    strcat(buf, D_002E7138);
    func_00288C08(buf);
    n = (rnd() & 3) + 1;
    func_002C6228(buf, D_002E7168, n);
    idle->anim = func_001CDC80(obj, buf);
    func_002C6228(buf, D_002E7178, n);
    idle->frames = func_001C8248(obj, buf, 0);
    func_00288C08(D_002E7160);
}
