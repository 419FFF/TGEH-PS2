#include "common.h"

typedef struct { s32 a, b, c, d, e; } ItemC3;
typedef struct { u8 pad[0x14]; u32 count; ItemC3 *items; } ListC3;
extern void func_00282A50(ListC3 *, u32);
extern void func_002AB6C8(s32);
extern void func_002AB740(s32);
extern s32 D_003412C8[];
extern s32 D_003412CC[];
extern u8 D_003412D0[];
extern u8 D_00341334[];
extern u8 *func_0026D598(void *);
extern void func_0026DFF0(s32, u8 *);
extern s32 D_00341338[];
extern void func_002C62A8(char *, const char *, char *);
extern char *func_002695E8(char *, char *, f32 *);

void func_0026C3F8(ListC3 *list, u32 idx) {
    if (idx < list->count) {
        func_00282A50(list, idx);
        list->items[idx].c = 0;
    }
}

void func_0026D8D0(u8 p) {
    func_002AB6C8(D_003412C8[0]);
    D_003412D0[++D_003412CC[0]] = p;
    D_00341334[0] = p;
    func_002AB740(D_003412C8[0]);
}

f32 func_0026ABA0(const char *fmt, ...) {
    char buffer[0x400];
    char word[0x400];
    f32 current;
    f32 maximum;
    char *next;
    char *ap;

    ap = (char *)__builtin_next_arg(fmt) - (__builtin_args_info(0) >= 8 ? 0 : (8 - __builtin_args_info(0)) * 8);
    func_002C62A8(buffer, fmt, ap);
    maximum = 0.0f;
    next = buffer;
    do {
        next = func_002695E8(next, word, &current);
        if (current > maximum) {
            maximum = current;
        }
    } while (next != 0);
    return maximum;
}

void func_0026E310(u8 *p) {
    u8 *q;
    if (p != 0) {
        func_002AB6C8(D_003412C8[0]);
        q = func_0026D598(p);
        func_0026DFF0(D_00341338[q[0x13]], q);
        *(s32 *)(p - 4) = 0;
        func_002AB740(D_003412C8[0]);
    }
}
