#include "common.h"

typedef struct { u8 pad[0x2C]; void *unk2C; } Lv1D;
extern Lv1D *D_00320058;
extern s32 D_00327860;
extern void *D_00327868[];
extern f32 D_00327870[];
extern void **D_00327878[];
extern f32 D_00327888[];
extern void **D_00327898[];
extern void **D_003278A8[];
extern s32 D_003278B8[];
extern void *D_003278C8, *D_003278CC, *D_003278DC;
extern s32 D_003278D0, D_003278D4, D_003278D8;
extern s32 D_002DACAC, D_002DACB0;
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;
extern char D_002EE868[], D_002EE878[], D_002EE880[], D_002EE890[], D_002EE8A0[], D_002EE8B8[], D_002EE8D8[], D_002EE8E8[];
extern char D_002EE8F8[], D_002EE908[], D_002EE918[], D_002EE928[], D_002EE938[], D_002EE948[], D_002EE958[], D_002EE968[];
extern char D_002EE978[], D_002EE988[], D_002EE998[], D_002EE9A0[], D_002EE9E0[], D_002EE9E8[], D_002EE9F0[], D_002EE9F8[];
extern char D_002EEA08[], D_002EEA10[], D_002EEA18[], D_002EEA20[], D_002EEA28[], D_002EEA30[], D_002EEA40[], D_002EEA50[];
extern char D_002EEA58[], D_002EEA60[], D_002EEA68[], D_002EEA70[], D_002EEA78[], D_002EEA80[], D_002EEA88[], D_002EEA90[];
extern char D_002EEA98[], D_002EEAA0[], D_002EEAA8[], D_002EEAB0[], D_002EEAB8[], D_002EEAC8[], D_002EEAD0[], D_002EEAD8[];
extern char D_002EEAE8[], D_002EEAF8[], D_002EEB08[], D_002EEB18[], D_002EEB28[], D_002EEB38[], D_002EEB48[], D_002EEB58[];
extern char D_002EEB68[], D_002EEB78[], D_002EEB90[], D_002EEBA0[], D_002EEBB0[], D_002EEBC0[], D_002EEBD0[], D_002EEBE0[];
extern s32 func_00249578(char *);
extern void *func_00275660(void *, char *, s32);
extern void *func_001C8008(char *);
extern void func_001C90B8(void *);
extern f32 *func_001C8248(Lv1D *, char *, s32);
extern u8 func_001CA358(void);
extern void **func_0023FDE8(char *);
extern void func_002756A8(void *, s32);
extern s32 func_0023FCD0(char *);
extern void func_0023DE48(char *, char *);
extern void func_0023DE28(s32, s32);
extern s32 func_0024DD18(char *);
extern void func_00203E50(void);
extern void func_00177378(char *);
extern void func_0016A9E0(void);

static inline u32 rnd1D(void)
{
    u32 *s = &D_00346208[D_00346234];
    u32 *t = &D_00346208[D_00346238];
    u32 v = *s + *t;
    *s = (v << 3) | (v >> 29);
    if (--D_00346234 >= 11) D_00346234 = 10;
    if (--D_00346238 >= 11) D_00346238 = 10;
    return *s;
}

static inline f32 bits1D(u32 x)
{
    return *(f32 *)&x;
}

static inline f32 frnd1D(void)
{
    return bits1D((rnd1D() & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

void func_001DC208(void)
{
    void *actor;

    D_00327860 = func_00249578(D_002EE868);
    D_00327868[0] = func_00275660(D_00320058->unk2C, D_002EE878, 24);
    D_00327868[1] = 0;
    D_00327870[0] = frnd1D();
    D_00327870[1] = frnd1D();
    actor = func_001C8008(D_002EE880);
    if (actor != 0) {
        func_001C90B8(actor);
        if (*func_001C8248(D_00320058, D_002EE890, 0) == 0.0f)
            func_001C90B8(func_001C8008(D_002EE8A0));
        else
            func_001C90B8(func_001C8008(D_002EE8B8));
        if (func_001CA358() & 8)
            func_001C90B8(func_001C8008(D_002EE8A0));
    }
    D_00327878[0] = func_0023FDE8(D_002EE8D8);
    D_00327878[1] = func_0023FDE8(D_002EE8E8);
    D_00327878[2] = func_0023FDE8(D_002EE8F8);
    D_00327878[3] = func_0023FDE8(D_002EE908);
    D_00327888[0] = 0.0f;
    D_00327888[1] = 0.0f;
    D_00327888[2] = 0.0f;
    D_00327888[3] = 0.0f;
    D_00327898[0] = func_0023FDE8(D_002EE918);
    D_00327898[1] = func_0023FDE8(D_002EE928);
    D_00327898[2] = func_0023FDE8(D_002EE938);
    D_00327898[3] = func_0023FDE8(D_002EE948);
    D_003278A8[0] = func_0023FDE8(D_002EE958);
    D_003278A8[1] = func_0023FDE8(D_002EE968);
    D_003278A8[2] = func_0023FDE8(D_002EE978);
    D_003278A8[3] = func_0023FDE8(D_002EE988);
    func_002756A8(*D_00327898[0], 1);
    func_002756A8(*D_00327898[1], 1);
    func_002756A8(*D_00327898[2], 1);
    func_002756A8(*D_00327898[3], 1);
    func_002756A8(*D_003278A8[0], 0);
    func_002756A8(*D_003278A8[1], 0);
    func_002756A8(*D_003278A8[2], 0);
    func_002756A8(*D_003278A8[3], 0);
    D_003278B8[0] = 0;
    D_003278B8[1] = 0;
    D_003278B8[2] = 0;
    D_003278B8[3] = 0;
    D_003278D8 = func_0023FCD0(D_002EE998);
    D_003278DC = func_00275660(D_00320058->unk2C, D_002EE9A0, 0);
    func_0023DE48(D_002EE9E0, D_002EE9E8);
    func_0023DE48(D_002EE9F0, D_002EE9E8);
    func_0023DE48(D_002EE9F0, D_002EE9F8);
    func_0023DE48(D_002EE9F8, D_002EE9F0);
    func_0023DE48(D_002EEA08, D_002EE9E8);
    func_0023DE48(D_002EEA10, D_002EE9E8);
    func_0023DE48(D_002EEA18, D_002EE9E8);
    func_0023DE48(D_002EE9E0, D_002EE9E8);
    func_0023DE48(D_002EEA20, D_002EE9E8);
    func_0023DE48(D_002EE9E8, D_002EEA20);
    func_0023DE48(D_002EE9E8, D_002EE9F0);
    func_0023DE48(D_002EE9E8, D_002EEA28);
    func_0023DE48(D_002EE9E8, D_002EEA10);
    func_0023DE48(D_002EE9E8, D_002EEA18);
    func_0023DE48(D_002EE9E8, D_002EE9E0);
    func_0023DE48(D_002EE9E8, D_002EEA30);
    func_0023DE48(D_002EE9E8, D_002EE9F8);
    func_0023DE48(D_002EE9E8, D_002EEA40);
    func_0023DE48(D_002EEA30, D_002EE9E8);
    func_0023DE48(D_002EE9F8, D_002EE9E8);
    func_0023DE48(D_002EEA40, D_002EE9E8);
    func_0023DE48(D_002EEA50, D_002EEA58);
    func_0023DE48(D_002EEA50, D_002EEA60);
    func_0023DE48(D_002EEA50, D_002EEA68);
    func_0023DE48(D_002EEA70, D_002EEA78);
    func_0023DE48(D_002EEA70, D_002EEA80);
    func_0023DE48(D_002EEA70, D_002EEA88);
    func_0023DE48(D_002EEA78, D_002EEA90);
    func_0023DE48(D_002EEA78, D_002EEA80);
    func_0023DE48(D_002EEA90, D_002EEA80);
    func_0023DE48(D_002EEA90, D_002EEA88);
    func_0023DE48(D_002EEA90, D_002EEA98);
    func_0023DE48(D_002EEA90, D_002EEA78);
    func_0023DE48(D_002EE998, D_002EEA98);
    func_0023DE48(D_002EE998, D_002EEAA0);
    func_0023DE48(D_002EEA88, D_002EEA80);
    func_0023DE48(D_002EEA88, D_002EEA90);
    func_0023DE48(D_002EEA98, D_002EE998);
    func_0023DE48(D_002EEA98, D_002EEA90);
    func_0023DE48(D_002EEAA8, D_002EEAB0);
    func_0023DE48(D_002EEA50, D_002EEAB8);
    func_0023DE28(func_0023FCD0(D_002EEA68), func_0023FCD0(D_002EEAA8));
    func_0023DE28(func_0023FCD0(D_002EEA68), func_0023FCD0(D_002EEAC8));
    func_0023DE28(func_0023FCD0(D_002EEA68), func_0023FCD0(D_002EE9E0));
    func_0023DE28(func_0023FCD0(D_002EEAB0), func_0023FCD0(D_002EE9F0));
    func_0023DE28(func_0023FCD0(D_002EEAC8), func_0023FCD0(D_002EE9F0));
    func_0023DE28(func_0023FCD0(D_002EEAD0), func_0023FCD0(D_002EE9E0));
    func_0023DE28(func_0023FCD0(D_002EEAD0), func_0023FCD0(D_002EE9F0));
    func_0023DE28(func_0023FCD0(D_002EEAA8), func_0023FCD0(D_002EE9F0));
    func_0023DE28(func_0023FCD0(D_002EE9F0), func_0023FCD0(D_002EEAC8));
    func_0023DE28(func_0023FCD0(D_002EEAD8), func_0023FCD0(D_002EEAE8));
    func_0023DE28(func_0023FCD0(D_002EEAF8), func_0023FCD0(D_002EEB08));
    func_0023DE28(func_0023FCD0(D_002EEB18), func_0023FCD0(D_002EEB28));
    func_0023DE28(func_0023FCD0(D_002EEB38), func_0023FCD0(D_002EEB08));
    func_0023DE28(func_0023FCD0(D_002EEB38), func_0023FCD0(D_002EEB48));
    func_0023DE28(func_0023FCD0(D_002EEB18), func_0023FCD0(D_002EEB58));
    D_002DACAC = func_0024DD18(D_002EEB68);
    D_002DACB0 = func_0024DD18(D_002EEB78);
    D_003278C8 = func_00275660(D_00320058->unk2C, D_002EEB90, 0);
    D_003278CC = func_00275660(D_00320058->unk2C, D_002EEBA0, 0);
    D_003278D0 = 0;
    D_003278D4 = 120;
    func_002756A8(D_003278C8, 1);
    func_002756A8(D_003278CC, 0);
    func_00203E50();
    func_00177378(D_002EEBB0);
    func_00177378(D_002EEBC0);
    func_00177378(D_002EEBD0);
    func_00177378(D_002EEBE0);
    func_0016A9E0();
}
