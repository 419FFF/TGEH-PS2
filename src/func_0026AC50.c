#include "common.h"

void func_002C62A8(char *, char *, char *);
char *func_002695E8(char *, char *, f32 *);
extern u8 *D_002DCE78[];
extern f32 D_002DCE58[], D_002DCE5C[];

f32 func_0026AC50(char *fmt, ...) {
    char buffer[0x400];
    char word[0x400];
    f32 width;
    char *ap;
    u32 count = 0;
    char *next;

    ap = (char *)__builtin_next_arg(fmt) - (7 * 8);
    func_002C62A8(buffer, fmt, ap);
    next = buffer;
    do {
        next = func_002695E8(next, word, &width);
        if (next != 0 || word[0] != 0) {
            count++;
        }
    } while (next != 0);
    return (f32)count * ((f32)D_002DCE78[0][1] * (D_002DCE5C[0] * D_002DCE58[0]));
}
