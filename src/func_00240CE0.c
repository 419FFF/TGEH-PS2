#include "common.h"

typedef struct { s32 a; s32 b; } Val_0CE0;
typedef struct { s32 h0, h1; s32 type[8]; } Def_0CE0;
typedef struct { char pad0[0xC]; s32 unkC; Def_0CE0 *unk10; char pad14[8]; Val_0CE0 args[8]; } Obj_0CE0;
typedef struct { s32 unk0; void *unk4; } Out_0CE0;
char *strcpy(char *, const char *);
u32 strlen(const char *);
s32 func_0027C500(char *, char *, s32);
f64 func_002C6308(char *);
void func_00240848(Obj_0CE0 *, char *, Out_0CE0 *);
void func_002408F0(Obj_0CE0 *, char *, Out_0CE0 *);
void func_002409C8(Obj_0CE0 *, char *, Out_0CE0 *);
void func_00240A70(Obj_0CE0 *, char *, Out_0CE0 *);
void func_00240B18(Obj_0CE0 *, char *, Out_0CE0 *);
void func_00240BF0(Obj_0CE0 *, char *, Out_0CE0 *);
void func_00240C68(Obj_0CE0 *, char *, Out_0CE0 *);
extern char D_002F6F78[];

void func_00240CE0(Obj_0CE0 *a, char *s, u32 mode, Val_0CE0 *ret) {
    char buf[128];
    Out_0CE0 *out = (Out_0CE0 *)ret;

    strcpy(buf, s);
    if (func_0027C500(buf, D_002F6F78, 3) == 0) {
        s32 i = buf[3] - '1';
        if (i >= 0 && i < 8 && a->unk10->type[i] != 8) {
            *ret = *(Val_0CE0 *)(i * 8 + (s32)a + 0x1C);
            return;
        }
    }
    switch (mode) {
    case 0:
        out->unk0 = a->unkC;
        if ((buf[0] >= '0' && buf[0] <= '9') || buf[0] == '-') {
            *(f32 *)out->unk4 = func_002C6308(buf);
        } else {
            func_00240848(a, buf, out);
        }
        break;
    case 1:
        out->unk0 = a->unkC;
        if (strlen(buf) == 0) break;
        if (buf[0] == '"') {
            strcpy(*(char **)out->unk4, buf + 1);
            (*(char **)out->unk4)[strlen(*(char **)out->unk4) - 1] = 0;
        } else {
            func_00240848(a, buf, out);
        }
        break;
    case 2:
    case 3:
        func_00240848(a, buf, out);
        break;
    case 4:
        func_00240A70(a, buf, out);
        break;
    case 5:
        func_002409C8(a, buf, out);
        break;
    case 6:
        func_002408F0(a, buf, out);
        break;
    case 7:
        func_00240B18(a, buf, out);
        break;
    case 8:
        func_00240BF0(a, buf, out);
        break;
    case 9:
        func_00240C68(a, buf, out);
        break;
    }
}
