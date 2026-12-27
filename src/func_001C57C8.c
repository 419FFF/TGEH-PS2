#include "common.h"

void func_00102DA0(void), func_00145800(int), func_0015A220(void), func_0015E378(void), func_0015EEF8(int);
void func_00168F18(void), func_0016CD10(void), func_001743F0(void), func_00174700(void), func_00175300(void);
void func_001766E0(void), func_00176A60(void), func_00177268(void), func_0018C910(void), func_001A33A8(void);
int func_00178860(void);
void func_001A3F98(void), func_001B0790(void), func_001C8CA0(void), func_001C9E48(void), func_001CA4F8(void);
void func_001CEE78(void), func_001CFF98(void), func_001D5B48(void), func_001D6AB0(void), func_001D76F0(void);
void func_001D8780(void), func_001DA600(void), func_001DB758(void), func_001DCBD8(void), func_001E1700(int);
void func_001E8B18(int), func_002303D0(void), func_00234088(void), func_00239040(void), func_002399C8(void);
void func_0023B6F8(void), func_0023DA80(void), func_0023EA08(void), func_0023EE10(void), func_00240470(void);
void func_00248A28(void), func_0024A280(void), func_0024F5C0(void), func_0024F620(void), func_0024F768(int);
void func_002509A8(void), func_00253F90(void), func_00255058(void), func_00255150(void), func_00260A20(void);
void func_00262468(int), func_00262A98(void), func_00262B60(void), func_0026D7E8(int), func_0026D938(void);
void func_0026E388(int, char *, int), func_0026E5D0(void), func_00274058(int), func_00274128(void);
void func_00276BB8(int), func_0027A1A8(void), func_00283680(void), func_00288700(char *);
typedef struct { char pad[0x2C]; int *unk2C; } S_327A88;
void func_00274298(S_327A88 *, int);
extern int D_002DAB38[], D_002DAB98, D_002DCEB4, D_0031BED4, D_0031BF2C, D_0031BF58, D_0031BF5C, D_0031BF64, D_0031BFE0, D_00327A98, D_00342E14;
extern S_327A88 *D_00327A88;
extern char D_002ECCF8[], D_002ECE38[];

void func_001C57C8(void)
{
    unsigned int i;

    func_0023EE10();
    func_0016CD10();
    func_0015EEF8(1);
    func_001766E0();
    func_0015A220();
    func_001E8B18(D_00327A98);
    func_00283680();
    func_0023EA08();
    func_00262B60();
    func_0024F5C0();
    func_0026E5D0();
    func_001C9E48();
    func_002303D0();
    switch (D_00327A98) {
    case 3:
        func_001D6AB0();
        break;
    case 4:
        func_001D76F0();
        break;
    case 5:
        func_001D8780();
        break;
    case 6:
        func_001DA600();
        break;
    case 7:
        func_001DB758();
        break;
    case 8:
        func_001DCBD8();
        break;
    }
    func_001743F0();
    func_00102DA0();
    func_00145800(D_0031BF2C);
    func_001E1700(D_0031BFE0);
    if (D_00327A88->unk2C != 0)
        func_00274298(D_00327A88, *D_00327A88->unk2C);
    func_002509A8();
    func_00175300();
    if (func_00178860() != 3)
        func_00255150();
    func_001D5B48();
    func_0024A280();
    func_00248A28();
    func_001CA4F8();
    func_001CFF98();
    func_001CEE78();
    func_00253F90();
    func_00240470();
    func_0015E378();
    func_00177268();
    func_00255058();
    func_00239040();
    func_00174700();
    func_00234088();
    func_002399C8();
    func_0023B6F8();
    func_001C8CA0();
    func_0023DA80();
    func_00168F18();
    func_0018C910();
    func_001A3F98();
    func_001A33A8();
    func_00262468(D_00342E14);
    func_00262468(D_002DAB98);
    D_002DAB98 = 0;
    func_0027A1A8();
    func_001B0790();
    func_00260A20();
    func_0024F768(D_0031BED4);
    func_0024F620();
    func_00274058(D_0031BF64);
    D_0031BF64 = 0;
    func_00274128();
    func_00274128();
    func_00274128();
    func_00262A98();
    func_00262A98();
    func_00262A98();
    func_00262B60();
    func_00176A60();
    for (i = 0; i < 0x14; i++) {
        if (D_002DAB38[i] != 0) {
            func_00276BB8(D_002DAB38[i]);
            D_002DAB38[i] = 0;
        }
    }
    func_0026E388(1, D_002ECE38, 0xA04);
    if (D_0031BF58 != D_002DCEB4)
        func_0026D7E8(D_0031BF58);
    if (D_0031BF5C != D_002DCEB4)
        func_0026D7E8(D_0031BF5C);
    func_0026D938();
    func_00288700(D_002ECCF8);
}
