#include "common.h"

extern s32 D_0031BEB8, D_0031BEBC, D_0031BEC0;
extern char D_002F8878[];
extern char *strcpy(char *, const char *);
u8 func_001C5C10(u8, u8);
void func_0024E568(s32, char *);
int func_002C6228(char *, char *, ...);

typedef struct { u8 cur; u8 pad1[3]; s32 name; u8 count; u8 ids[1]; } Voice24A970;

void func_0024A970(Voice24A970 *a, Voice24A970 *b, Voice24A970 *c) {
    char name[64];
    char buf[64];
    Voice24A970 *p = 0;

    if (D_0031BEB4.unk0 == D_0031BEBC) {
        strcpy(name, "_YAKKO");
        p = a;
    }
    if (D_0031BEB4.unk0 == D_0031BEB8) {
        strcpy(name, "_WAKKO");
        p = b;
    }
    if (D_0031BEB4.unk0 == D_0031BEC0) {
        strcpy(name, "_DOT");
        p = c;
    }
    if (p != 0) {
        p->cur = func_001C5C10(p->count, p->cur);
        func_002C6228(buf, D_002F8878, p->name, p->ids[p->cur], name);
        func_0024E568(D_0031BEB4.unk0, buf);
    }
}
