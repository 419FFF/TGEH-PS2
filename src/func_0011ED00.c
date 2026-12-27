#include "common.h"

extern char D_0032F8E0[];
extern s32 D_0032F980[];
void func_00212D18(void *, s32, s32);
f32 func_001CE968(s32);
void func_001C90B8(void *);
void func_0011E6C8(void *);
void func_00145728(f32, void *, f32 *, void *, void *, s32);
void func_0011E5E8(void *);
void func_001A4198(s32, s32);
void func_001C8980(s32);
void func_001CDDD0(void *);
void func_0026CE30(void *);
void func_0026E310(void *);

void func_00212A60(s32 arg0, s32 arg1) {
    char *p = D_0032F8E0;
    f32 t;
    u32 n;

    func_00212D18(p, arg0, 1);
    p -= 0xB0;
    t = func_001CE968(*(s32 *)(p + 0xB4) + 0x64);
    n = *(u32 *)(*(char **)(p + 0x140) + 4);
    if ((f32)n <= t) {
        D_0032F980[0] = arg1;
    }
}

typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 pad; s32 unk10; s32 unk14; } S_ED00;

void func_0011ED00(char *arg0) {
    S_ED00 *s = *(S_ED00 **)(arg0 + 0x110);

    if (*(u16 *)(arg0 + 0x10) & 8) {
        func_001C90B8(arg0);
        return;
    }
    s->unk14 = 1;
    s->unk0 = 0;
    s->unk4 = 0;
    s->unk8 = 0;
    s->unk10 = 0;
    arg0[0x14] = 0;
    func_0011E6C8(arg0);
}

typedef struct { s32 unk0; s32 unk4; s32 unk8; } S_EC40_c;
typedef struct { s32 unk0; char pad4[0x1C]; char unk20[0x30]; f32 unk50; S_EC40_c *unk54; s32 unk58; } S_EC40;

void func_0011EC40(char *arg0) {
    char sp[0x10];
    S_EC40 *s = *(S_EC40 **)(arg0 + 0x110);

    s->unk50 = (u32)(s->unk54->unk0 - 1);
    func_00145728(0.0f, &s->unk54, &s->unk50, s->unk20, sp, 3);
    if (s->unk58 == 0) {
        if (s->unk54->unk8 == 0) {
            s->unk0 = 0;
        }
    }
}

void func_0011EAC8(void *arg0) {
    char *p = *(char **)(*(char **)((char *)arg0 + 0x110) + 0xCC);
    u32 i;
    char *a;
    char *b;

    if (p != 0) {
        func_0011E5E8(arg0);
        *(u16 *)(p + 0x2C) -= 1;
        if (*(u16 *)(p + 0x2C) == 0) {
            i = 0;
            if (*(u16 *)(p + 0x2E) != 0) {
                b = p + 0x34;
                a = p + 0x30;
                do {
                    i++;
                    func_001A4198(*(s32 *)a, 1);
                    func_001C8980(*(s32 *)a);
                    a += 0x40;
                    func_001CDDD0(b);
                    b += 0x40;
                } while (i < *(u16 *)(p + 0x2E));
            }
            func_0026CE30(p);
            func_0026E310(p);
        }
    }
}
