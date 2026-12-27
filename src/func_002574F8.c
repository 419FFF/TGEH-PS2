#include "common.h"

extern s32 D_002DCBBC[];
extern s32 D_00338E48[];
extern s32 D_00338E4C[];
s32 func_002A59F0(void);
s32 func_002A8870(void);
void func_0024ED38(void) {
    D_00338E48[0] = 0;
    D_00338E4C[0] = func_002A8870();
    D_002DCBBC[0] = func_002A59F0();
}

extern s32 D_00338C0C[];
void func_00275300(s32, char **);
void func_0028BBF8(f32 *, char *, char *);
f32 func_0028BF30(f32 *);
f32 func_0024B130(char *obj) {
    f32 delta[4];
    char *matrix;
    func_00275300(D_00338C0C[0], &matrix);
    func_0028BBF8(delta, obj + 0xE4, matrix + 0x30);
    return func_0028BF30(delta);
}

extern char *D_00339A4C[];
void func_0026CE08(void *, void *, void *);
void func_0026CE30(void *);
void *func_002574F8(char *a, char *b, s32 c, f32 d) {
    char *p = *(char **)(D_00339A4C[0] + 8);
    if (*(char **)(p + 0x18)) func_0026CE30(p + 0xC);
    if (*(char **)(p + 0x28)) func_0026CE30(p + 0x1C);
    *(s32 *)(p + 0x30) = c;
    *(f32 *)(p + 0x34) = d;
    *(char **)(p + 0x18) = a;
    *(char **)(p + 0x28) = b;
    if (a) func_0026CE08(a + 0x10, p + 0xC, p);
    if (b) func_0026CE08(b + 0x34, p + 0x1C, p);
    return p;
}

s32 func_00167420(void *);
void func_0024E6F0(s32);
s32 func_00241898(void *ctx, s32 *args) {
    if (func_00167420(ctx) == 0) {
        func_0024E6F0(args[0]);
    }
    return 1;
}
