#include "common.h"

typedef struct {
    s32 unk0, unk4, unk8, unkC, unk10;
    s32 handle[4];
    f32 vol[2];
    char *name[6];
    s32 idx[2];
} S_16D0A0;
extern s32 D_002D9FC8[];
extern s32 D_002DC7B4[];
extern s32 D_0030A470[];
extern char D_002EA290[], D_002EA298[], D_002EA2A0[];
void func_00288C08(char *);
s32 func_00289108(char *);
s32 func_0016CE78(void);
void func_0016CEE0(S_16D0A0 *, s32);
s32 func_002A89F0(char *, s32, s32, s32, s32);
char *strcpy(char *, const char *);
char *strcat(char *, const char *);

void func_0016D0A0(S_16D0A0 *p, s32 i)
{
    char buf[128];
    if (D_002DC7B4[0] && p->name[i]) {
        func_00288C08(D_002EA290);
        strcpy(buf, p->name[i]);
        strcat(buf, D_002EA298);
        p->idx[i] = func_0016CE78();
        p->unk4 = 0;
        if (func_00289108(buf)) {
            if (p->unkC)
                p->handle[i] = func_002A89F0(buf, D_0030A470[p->idx[i]], 0x22, 0, 0);
            else
                p->handle[i] = func_002A89F0(buf, D_0030A470[p->idx[i]], 0x20, 0, 0);
            D_002D9FC8[0]++;
            p->vol[i] = 1.0f;
            func_0016CEE0(p, i);
        }
        func_00288C08(D_002EA2A0);
    }
}
