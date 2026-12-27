#include "common.h"

extern void strcpy(char *, const char *);
extern s32 strlen(const char *);
extern void strcat(char *, const char *);
extern s32 func_00289108(char *);
extern s32 func_00268F20(char *);
extern s32 *func_00268FA8(s32);
extern void func_002691D8(s32);
extern void func_00268B08(char *, s32 **);
extern const char D_002F9550[];
s32 *func_00257CB0(char *name) {
    char buf[0x100];
    s32 *res;
    strcpy(buf, name);
    buf[strlen(buf) - 3] = 0;
    strcat(buf, D_002F9550);
    if (func_00289108(buf)) {
        s32 h = func_00268F20(buf);
        res = func_00268FA8(h);
        res[0] = 1;
        res[2] = (s32)func_00268FA8(h);
        func_002691D8(h);
        return res;
    } else if (func_00289108(name)) {
        func_00268B08(name, &res);
        return res;
    }
    return 0;
}
