#include "common.h"

typedef struct { char p0[0x10]; s16 unk10; char p12[6]; } E_2309E0;
typedef struct { char p0[0x10]; E_2309E0 *entries; } L_2309E0;
typedef struct { char p0[0x1068]; s32 flags; } G_2309E0;
extern s32 D_002DC23C, D_00327A98, D_002DACCC, D_00327A50;
extern void *D_002DC234;
extern G_2309E0 D_00324528;
extern L_2309E0 *D_0031BEC4;
extern char D_002F6018[], D_002F6050[], D_002F6058[], D_002F6060[], D_002F6068[], D_002F6070[], D_002F6078[], D_002F6080[], D_002F6088[], D_002F6090[], D_002F6098[], D_002F60A0[], D_002F60A8[], D_002F60B0[], D_002F60B8[], D_002F60C0[], D_002F60C8[], D_002F60D0[], D_002F60D8[], D_002F60E0[], D_002F60E8[], D_002F60F0[], D_002F60F8[], D_002F6100[];
extern void func_0024AF20(void);
extern void func_001C4058(s32);
extern void func_0024E368(void);
extern void func_00249F80(void);
extern void func_0016DBF8(s32);
extern s32 func_0027C4A0(char *, char *);
extern void func_00288C08(char *);
extern void *func_0026DD50(s32, s32, s32);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern void func_00230800(char *);
extern void func_00230420(void);
extern void func_002308E0(char *, s32, s32, void (*)(void));
extern void func_00250A10(char *);
extern void func_0026E310(void *);
extern void func_001C44C8(void);

void func_002309E0(char *name) {
    char buf[128];
    s32 mode;

    D_002DC23C = -1;
    func_0024AF20();
    if (D_00327A98 != 1 && D_00327A98 != 2) {
        func_001C4058(2);
        func_0024E368();
        func_00249F80();
        func_00249F80();
        func_00249F80();
        func_00249F80();
    }
    func_0016DBF8(1);
    if (!func_0027C4A0(name, D_002F6050)) D_00324528.flags |= 0x8;
    else if (!func_0027C4A0(name, D_002F6058)) D_00324528.flags |= 0x10;
    else if (!func_0027C4A0(name, D_002F6060)) D_00324528.flags |= 0x20;
    else if (!func_0027C4A0(name, D_002F6068)) D_00324528.flags |= 0x40;
    else if (!func_0027C4A0(name, D_002F6070)) D_00324528.flags |= 0x80;
    else if (!func_0027C4A0(name, D_002F6078)) D_00324528.flags |= 0x100;
    else if (!func_0027C4A0(name, D_002F6080)) D_00324528.flags |= 0x200;
    else if (!func_0027C4A0(name, D_002F6088)) D_00324528.flags |= 0x400;
    else if (!func_0027C4A0(name, D_002F6090)) D_00324528.flags |= 0x800;
    else if (!func_0027C4A0(name, D_002F6098)) D_00324528.flags |= 0x1000;
    else if (!func_0027C4A0(name, D_002F60A0)) D_00324528.flags |= 0x2000;
    else if (!func_0027C4A0(name, D_002F60A8)) D_00324528.flags |= 0x4000;
    else if (!func_0027C4A0(name, D_002F60B0)) D_00324528.flags |= 0x8000;
    else if (!func_0027C4A0(name, D_002F60B8)) D_00324528.flags |= 0x10000;
    else if (!func_0027C4A0(name, D_002F60C0)) D_00324528.flags |= 0x20000;
    else if (!func_0027C4A0(name, D_002F60C8)) D_00324528.flags |= 0x40000;
    else if (!func_0027C4A0(name, D_002F60D0)) D_00324528.flags |= 0x80000;
    else if (!func_0027C4A0(name, D_002F60D8)) D_00324528.flags |= 0x100000;
    else if (!func_0027C4A0(name, D_002F60E0)) D_00324528.flags |= 0x200000;
    else if (!func_0027C4A0(name, D_002F60E8)) D_00324528.flags |= 0x400000;
    else if (!func_0027C4A0(name, D_002F60F0)) D_00324528.flags |= 0x800000;
    func_00288C08(D_002F60F8);
    D_002DC234 = func_0026DD50(4000, 1, 1);
    strcpy(buf, name);
    strcat(buf, D_002F6100);
    func_00230800(buf);
    mode = D_002DACCC == 1;
    if (D_002DACCC == 2) mode = 2;
    func_002308E0(buf, 0, mode, func_00230420);
    func_00288C08(D_002F6018);
    func_00250A10(D_002F6018);
    func_0026E310(D_002DC234);
    if (D_00327A98 != 1 && D_00327A98 != 2) {
        D_0031BEC4->entries[D_00327A50].unk10 = 0;
        func_001C44C8();
    }
    func_0016DBF8(0);
}
