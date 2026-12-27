#include "common.h"

extern char D_002F1C70[], D_002F1578[], D_002F2570[], D_002F24C0[], D_002F3068[];
extern int D_0031BF2C[], D_00328C3C[];
extern char *D_00328C14[];
extern int D_0032A0E0[], D_0032A0E4[], D_0032A0E8[];
extern int D_003279DC[];
char *func_001C8008(char *);
void func_00145970(int, int);
void func_0026E310(int);
void func_00262468(int);
void func_0024D2C0(int, int);
int func_0024DC88(int, char *);
int func_00261D40(char *, int);
void func_002756A8(int, int);

void func_001F58D0(void)
{
    int x;
    func_001C8008(D_002F1C70);
    x = *(int *)(D_00328C14[0] + 0x110);
    func_00145970(D_0031BF2C[0], *(int *)(x + 0x16c));
    func_0026E310(x);
    func_00262468(D_00328C3C[0]);
}

typedef struct { float unk0; char pad4[0xc]; short unk10; char pad12[6]; } Ent;
typedef struct { char pad0[0x10]; Ent *entries; } Tab;
typedef struct { char pad0[0xb74]; int unkB74; char padB78[0x2e8]; int unkE60; char padE64[0x10]; int unkE74; char padE78[0x2f4]; int unk116C; } State;
extern State D_00328EC0;
extern Tab *D_0031BEC4[];

void func_001FA4D8(void)
{
    if (D_00328EC0.unk116C != 0) {
        D_00328EC0.unk116C--;
    }
    if (D_00328EC0.unkE60 != 0 && (D_00328EC0.unkB74 == -1 || D_00328EC0.unkB74 == 4)) {
        Ent *e = &D_0031BEC4[0]->entries[D_003279DC[0]];
        if (e->unk10 != 0 || (e->unk0 != 0.0f && D_00328EC0.unk116C == 0)) {
            func_0024D2C0(D_00328EC0.unkE74, 0);
            D_00328EC0.unkB74 = 0;
            D_00328EC0.unk116C = 10;
        }
    }
}

typedef struct { char pad0[0xa0]; float unkA0; char pad1[4]; float unkA8; char pad2[0x58]; int unk104; char pad3[0xe8]; float unk1F0; char pad4[0xc]; } Horse;
typedef struct { Horse e[4]; char pad[0x84]; int current; } Horses;
extern Horses D_00328220;

void func_001ED7E0(int p, int flag)
{
    if (D_00328220.e[p].unk1F0 == 0.0f) {
        D_00328220.e[p].unkA0 *= 0.9f;
        D_00328220.e[p].unkA8 *= 0.9f;
        D_00328220.e[p].unk1F0 = 1.0f;
        if (flag) {
            func_0024D2C0(func_0024DC88(D_00328220.e[D_00328220.current].unk104, D_002F1578), 0);
        }
    }
}

void func_002002D8(void)
{
    func_002756A8(*(int *)(func_001C8008(D_002F2570) + 0x2c), 0);
    D_0032A0E0[0] = func_00261D40(D_002F24C0, 0);
    D_0032A0E4[0] = func_00261D40(D_002F3068, 0);
    D_0032A0E8[0] = 0;
}
