#include "common.h"

int func_002C6228(char *, const char *, ...);
typedef struct { char pad0[0x2C]; s32 unk2C; } O203E50;
O203E50 *func_001C8008(char *);
void func_002756A8(s32, s32);
s32 func_00275660(s32, char *, s32);
f32 *func_001C8248(s32, char *, s32);
extern char D_002F33C8[];
extern char D_002F33D8[];
extern char D_002F33E8[];
extern char D_002F3498[];
extern s32 D_002DB158[];
extern s32 D_002DB168[];
extern s32 D_00320058;

void func_00203E50(void) {
    char buf[256];
    s32 i, j;

    for (i = 0; i < 3; i++) {
        s32 k, n, first;

        for (j = 0; j < 7; j++) {
            O203E50 *p;
            func_002C6228(buf, D_002F33C8, i + 1, j + 1);
            p = func_001C8008(buf);
            func_002756A8(p->unk2C, 0);
            func_002756A8(func_00275660(p->unk2C, D_002F33D8, 0), 1);
            func_002756A8(func_00275660(p->unk2C, D_002F33E8, 0), 0);
        }
        func_002C6228(buf, D_002F3498, i + 1);
        k = (s32)*func_001C8248(D_00320058, buf, 0);
        n = D_002DB158[k];
        first = D_002DB168[k];
        for (j = first; j < first + n; j++) {
            func_002C6228(buf, D_002F33C8, i + 1, j + 1);
            func_002756A8(func_001C8008(buf)->unk2C, 1);
        }
    }
}
