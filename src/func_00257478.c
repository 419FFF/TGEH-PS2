#include "common.h"

extern void func_00256950(s32, f32, f32);
void func_002573C0(u8 *p, f32 v) {
    func_00256950(*(s32 *)(*(u8 **)(p + 4) + 8), v, 0.0f);
}
struct L57 { struct L57 *next; s32 pad; u8 *item; };
u8 *func_00257478(u8 *p, s32 key) {
    struct L57 *n;
    for (n = *(struct L57 **)(p + 0x10); n != 0; n = n->next) {
        if (*(s32 *)(n->item + 0x30) == key) return n->item;
    }
    return 0;
}
extern f32 func_00256B20(u8 *);
extern void func_00257040(u8 *, f32);
void func_00257128(u8 *p, f32 v) {
    f32 r = func_00256B20(p);
    *(f32 *)(p + 0x1C) = v;
    func_00257040(p, r);
}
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
    } else if (func_00289108(name)) {
        func_00268B08(name, &res);
    } else {
        return 0;
    }
    return res;
}
