#include "common.h"

extern int func_002C6228(char *, const char *, ...);
extern f32 *func_001C8248(s32, char *, s32);
extern void func_00223670(void);
extern void func_00250D30(void);
extern void func_00250D38();
extern s32 func_00261D40(const char *, s32);
extern s32 *func_0026DD50(s32, s32, s32);
extern char D_002F4EA8[];
extern char D_002F5020[];
extern s32 D_002DBF58;
extern s32 D_00320058;
extern s32 *D_00333F00;
extern s32 D_00333F04;
typedef struct { s32 a, b; } S_333F08;
extern S_333F08 D_00333F08;
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;

static inline int rnd(void) {
    u32 *p = &D_00346208[D_00346234];
    u32 v = *p + D_00346208[D_00346238];
    *p = (v << 3) | (v >> 29);
    if (--D_00346234 > 10) D_00346234 = 10;
    if (--D_00346238 > 10) D_00346238 = 10;
    return *p & 0x7fff;
}

void func_00223B18(void) {
    char buf[0x100];
    s32 i;
    s32 *p;

    for (i = 0; i < 0x1A; i++) {
        f32 *f;
        func_002C6228(buf, D_002F4EA8, i);
        f = func_001C8248(D_00320058, buf, 0);
        if (*f == -1.0f) {
            *f = rnd() % 3;
        }
    }
    D_002DBF58 = 0;
    p = func_0026DD50(0x20F0, 1, 1);
    D_00333F00 = p;
    func_00223670();
    p[1] = 0;
    p[0] = 0;
    func_00250D30();
    D_00333F04 = func_00261D40(D_002F5020, 0);
    D_00333F08.a = 0;
    D_00333F08.b = 0;
    func_00250D38();
}
