#include "common.h"

typedef struct {
    s32 flag;
    f32 times[100];
    char unk194[0xC8];
    u8 items[64];
    u16 unk29C;
    u16 found;
    s32 unk2A0;
    s32 unk2A4;
    char unk2A8[0xC];
} Level17F;
typedef struct {
    char name[32];
    Level17F levels[6];
    u16 unk1058;
    u8 unk105A[0xE];
    s32 unk1068;
} Slot17F;
typedef struct {
    char *text;
    s32 color;
    s32 unk8;
} Entry17F;
typedef struct {
    u8 pad0[0x20];
    Entry17F *entries;
} Menu17F;

extern Slot17F *D_00327BB8;
extern Menu17F D_0030D250;
extern Entry17F *D_0030D270;
extern s32 D_0030D248;
extern s32 D_0030D29C;
extern char D_002EB270[];
extern char D_002EB718[];
extern char D_002EB720[];
extern f32 func_002BCF28(f32);
extern char *func_001E1720(const char *);
extern s32 func_002C6228(char *, const char *, ...);
extern void func_0017BB98(Entry17F *, const char *);
extern s32 func_002C5A88(const char *, const char *);
extern void func_0017DDC8(s32);

void func_0017F278(s32 arg0) {
    if (arg0 == -1) {
        char empty[0x80];
        char name[0x80];
        char text[0x80];
        s32 count0 = 0;
        s32 count1 = 0;
        s32 count2 = 0;
        s32 percent0, percent1, percent2;
        s32 i, n;

        for (i = 0; i < 6; i++) {
            for (n = 0; n < 8; n++) {
                if (D_00327BB8[0].levels[i].found & (1 << n)) {
                    count0++;
                }
            }
        }
        for (i = 0; i < 6; i++) {
            for (n = 0; n < 8; n++) {
                if (D_00327BB8[1].levels[i].found & (1 << n)) {
                    count1++;
                }
            }
        }
        for (i = 0; i < 6; i++) {
            for (n = 0; n < 8; n++) {
                if (D_00327BB8[2].levels[i].found & (1 << n)) {
                    count2++;
                }
            }
        }
        percent0 = func_002BCF28(count0 / 45.0f * 100.0f);
        percent1 = func_002BCF28(count1 / 45.0f * 100.0f);
        percent2 = func_002BCF28(count2 / 45.0f * 100.0f);

        func_002C6228(empty, D_002EB718, func_001E1720(D_002EB270));

        if (D_00327BB8[0].name[0] != 0) {
            D_0030D250.entries[2].color = 0x10;
            if (percent0 != 0) {
                n = 0;
                do {
                    name[n] = D_00327BB8[0].name[n];
                    n++;
                } while (D_00327BB8[0].name[n] != 0);
                for (; n < 15; n++) {
                    name[n] = ' ';
                }
                name[n] = 0;
                func_002C6228(text, D_002EB720, name, percent0);
                func_0017BB98(&D_0030D250.entries[2], text);
            } else {
                func_0017BB98(&D_0030D250.entries[2], D_00327BB8[0].name);
            }
        } else {
            D_0030D250.entries[2].color = -1;
            func_0017BB98(&D_0030D250.entries[2], empty);
        }

        if (D_00327BB8[1].name[0] != 0) {
            D_0030D250.entries[3].color = 0x10;
            if (percent1 != 0) {
                n = 0;
                do {
                    name[n] = D_00327BB8[1].name[n];
                    n++;
                } while (D_00327BB8[1].name[n] != 0);
                for (; n < 15; n++) {
                    name[n] = ' ';
                }
                name[n] = 0;
                func_002C6228(text, D_002EB720, name, percent1);
                func_0017BB98(&D_0030D250.entries[3], text);
            } else {
                func_0017BB98(&D_0030D250.entries[3], D_00327BB8[1].name);
            }
        } else {
            D_0030D250.entries[3].color = -1;
            func_0017BB98(&D_0030D250.entries[3], empty);
        }

        if (D_00327BB8[2].name[0] != 0) {
            D_0030D250.entries[4].color = 0x10;
            if (percent2 != 0) {
                n = 0;
                do {
                    name[n] = D_00327BB8[2].name[n];
                    n++;
                } while (D_00327BB8[2].name[n] != 0);
                for (; n < 15; n++) {
                    name[n] = ' ';
                }
                name[n] = 0;
                func_002C6228(text, D_002EB720, name, percent2);
                func_0017BB98(&D_0030D250.entries[4], text);
            } else {
                func_0017BB98(&D_0030D250.entries[4], D_00327BB8[2].name);
            }
        } else {
            D_0030D250.entries[4].color = -1;
            func_0017BB98(&D_0030D250.entries[4], empty);
        }
    }

    if (arg0 != -1 && arg0 != -2 && arg0 != -3) {
        if (arg0 & 4) {
            if (func_002C5A88(func_001E1720(D_002EB270), D_0030D270[D_0030D248].text) != 0) {
                D_0030D29C = D_0030D248 - 2;
                func_0017DDC8(4);
            }
        } else if (arg0 & 2) {
            func_0017DDC8(2);
        }
    }
}
