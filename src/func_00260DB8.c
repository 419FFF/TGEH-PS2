#include "common.h"

extern void strcpy(char *, const char *);
extern s32 strlen(const char *);
extern void strcat(char *, const char *);
extern s32 func_00289108(char *);
extern s32 func_00268F20(char *);
extern s32 func_00268FA8(s32);
extern s32 func_0025CB08(s32, s32);
extern void func_002691D8(s32);
typedef struct { s16 a; s32 b; s32 c; } S_260DB8;
extern void func_00268B08(char *, S_260DB8 **);
extern const char D_002F96A0[];
S_260DB8 *func_00260DB8(char *name) {
    char buf[0x100];
    S_260DB8 *res;
    strcpy(buf, name);
    buf[strlen(buf) - 3] = 0;
    strcat(buf, D_002F96A0);
    if (func_00289108(buf)) {
        s32 h = func_00268F20(buf);
        res = (S_260DB8 *)func_00268FA8(h);
        res->c = func_00268FA8(h);
        res->b = func_0025CB08(h, 1);
        func_002691D8(h);
        res->a = 1;
        return res;
    } else if (func_00289108(name)) {
        func_00268B08(name, &res);
        return res;
    }
    return 0;
}
