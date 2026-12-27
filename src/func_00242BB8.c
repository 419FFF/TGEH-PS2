#include "common.h"

typedef struct { char pad[0xC]; char *unkC; } S_242BB8_b;
typedef struct { char pad[0xC]; S_242BB8_b *unkC; } S_242BB8_a;
typedef struct {
    s32 unk0; char **unk4; s32 unk8; f32 *unkC; s32 unk10; f32 *unk14; s32 unk18; f32 *unk1C; s32 unk20; f32 *unk24;
} S_242BB8_args;
typedef struct { char pad[0x2C]; void *unk2C; } S_242BB8_mgr;
extern char D_002F7068[];
extern S_242BB8_mgr *D_00320058;
extern s32 strlen(char *);
extern char *strcpy(char *, char *);
extern char *strcat(char *, char *);
extern char *func_002C7F60(char *, char *);
extern S_242BB8_mgr *func_001C8008(char *, S_242BB8_mgr *);
extern void **func_0023FDE8(char *, S_242BB8_mgr *);
extern void *func_00275660(void *, char *, s32);
extern void func_002490E0(void *, void *, f32 *, s32, f32);

static inline char *makepath(char *d, S_242BB8_a *a, S_242BB8_args *b) {
    if (strlen(a->unkC->unkC)) {
        strcpy(d, a->unkC->unkC);
        strcat(d, D_002F7068);
        strcat(d, *b->unk4);
    } else {
        strcpy(d, *b->unk4);
    }
    return d;
}

s32 func_00242BB8(S_242BB8_a *arg0, S_242BB8_args *arg1) {
    f32 pos[3];
    char buf[0x80];
    char *name;
    char *p;
    char *base;
    S_242BB8_mgr *mgr;

    base = makepath(buf, arg0, arg1);
    for (p = base; p; p++) {
        name = p;
        p = func_002C7F60(name, D_002F7068);
        if (!p) break;
    }
    mgr = D_00320058;
    if (name != base) {
        name[-1] = 0;
        mgr = func_001C8008(base, mgr);
    }
    pos[0] = *arg1->unkC;
    pos[1] = *arg1->unk14;
    pos[2] = *arg1->unk1C;
    if (mgr == D_00320058) {
        void **res = func_0023FDE8(name, mgr);
        func_002490E0(*res, res, pos, 1, *arg1->unk24);
    } else {
        func_002490E0(func_00275660(mgr->unk2C, name, 8), 0, pos, 1, *arg1->unk24);
    }
    return 1;
}
