#include "common.h"

extern char D_002F1578[], D_002F34B8[];
void func_0024D2C0(int, int);
int func_0024DC88(int, char *);
int func_00275660(int, char *, int);
int func_00249348(int, int, int);
void func_002573C0(int, int, int, int, float);
void func_002573E8(int, int);
void func_00273618(int, int);
void func_00257448(int, float);

typedef struct { char pad0[0xa0]; float unkA0; char pad1[4]; float unkA8; char pad2[0x58]; int unk104; char pad3[0xe8]; float unk1F0; char pad4[0xc]; } Horse;
typedef struct { Horse e[4]; char pad[0x84]; int current; } Horses;
extern Horses D_00328220;

void func_001ED7E0(int p, int flag)
{
    Horse *h = &D_00328220.e[p];
    if (h->unk1F0 == 0.0f) {
        h->unkA0 *= 0.9f;
        h->unkA8 *= 0.9f;
        h->unk1F0 = 1.0f;
        if (flag) {
            func_0024D2C0(func_0024DC88(((Horse *)(D_00328220.current * sizeof(Horse) + (int)&D_00328220))->unk104, D_002F1578), 0);
        }
    }
}

typedef struct { char pad0[0x2c]; int unk2C; } Level;
typedef struct { int a; char pad[0x10]; } Slot;
typedef struct {
    Level *level;
    char pad4[8];
    int unkC;
    int unk10;
    int want[8];
    Slot have[8];
    char padD4[0x1C44 - 0xD4];
    int unk1C44;
    char pad1C48[0x1CD4 - 0x1C48];
    int unk1CD4, unk1CD8, unk1CDC, unk1CE0;
    float unk1CE4;
    char pad1CE8[0x1C];
    int unk1D04, unk1D08;
} Trace;
extern Trace D_0032AD40;

void func_002042D0(void)
{
    D_0032AD40.unk1CDC = 0;
    D_0032AD40.unk1CE4 = 0.0f;
    D_0032AD40.unk1CD4 = 0;
    D_0032AD40.unk1CD8 = 0;
    D_0032AD40.unk1D08 = func_00275660(D_0032AD40.level->unk2C, D_002F34B8, 0);
    D_0032AD40.unk1D04 = func_00249348(0, 1, 0);
    func_002573C0(D_0032AD40.unk1D04, 1, 0, 100, 60.0f);
    func_002573E8(D_0032AD40.unk1D04, 1);
    func_00273618(D_0032AD40.unk1D08, D_0032AD40.unk1D04);
}

void func_00204398(void)
{
    Trace *data = &D_0032AD40;
    float value = 1.5f - data->unk1CE4;

    if (value < 0.0f) {
        value = 0.0f;
    }
    if (value > 1.0f) {
        value = 1.0f;
    }
    func_00257448(data->unk1D04, value * 100.0f);
}

int func_002073C8(void)
{
    int ok = 1;
    int i;

    for (i = 0; i < 8; i++) {
        if (D_0032AD40.want[i] != D_0032AD40.have[i].a) {
            ok = 0;
        }
    }
    if (ok) {
        D_0032AD40.unk1C44 = 1;
        D_0032AD40.unkC = 1;
    }
    return ok;
}
