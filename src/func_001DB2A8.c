#include "common.h"

typedef struct { char _0[0x2C]; void *model; } O1DB;
typedef struct { f32 m[4][4]; } M1DB __attribute__((aligned(16)));

extern O1DB *D_00320058;
extern s32 D_003274B0, D_003274B4, D_003274B8, D_003274BC, D_003274C0;
extern s32 D_003274C8[];
extern s8 D_003276F4;
extern s32 D_00327700[];
extern s32 D_00327738[];
extern M1DB D_00327750[];
extern s32 D_00327850[];
extern char D_002EE5C8[], D_002EE5D8[], D_002EE5E0[], D_002EE5F0[], D_002EE5F8[], D_002EE608[], D_002EE610[], D_002EE618[];
extern char D_002EE620[], D_002EE628[], D_002EE630[], D_002EE638[], D_002EE640[], D_002EE648[], D_002EE660[], D_002EE678[];
extern char D_002EE690[], D_002EE6A8[], D_002EE6C0[], D_002EE6D8[], D_002EE6F0[], D_002EE708[], D_002EE720[], D_002EE738[];
extern char D_002EE750[], D_002EE768[], D_002EE780[], D_002EE798[], D_002EE7A0[], D_002EE7A8[], D_002EE7B0[], D_002EE7B8[];
extern char D_002EE7D0[], D_002EE7E8[], D_002EE800[], D_002EE810[], D_002EE818[], D_002EE820[], D_002EE830[], D_002EE838[], D_002EE840[];

extern s32 func_001C8008(char *);
extern f32 *func_001C8248(O1DB *, char *, s32);
extern void func_001C90B8(s32);
extern s32 func_001CA358(void);
extern void func_001DC0B8(void);
extern void func_0023DE48(char *, char *);
extern s32 func_0023FDE8(char *);
extern s32 func_00249578(char *);
extern void func_00275280(s32, M1DB *);
extern s32 func_00275660(void *, char *, s32);

void func_001DB2A8(void) {
    u32 i;

    D_003274BC = func_00249578(D_002EE5C8);
    D_003274C0 = func_00275660(D_00320058->model, D_002EE5D8, 0);
    if (*func_001C8248(D_00320058, D_002EE5E0, 0) == 0.0f) {
        func_001C90B8(func_001C8008(D_002EE5F0));
    } else {
        func_001C90B8(func_001C8008(D_002EE5F8));
    }
    if (func_001CA358() & 1) {
        func_001C90B8(func_001C8008(D_002EE5F0));
    }
    D_003274C8[0] = func_0023FDE8(D_002EE608);
    D_003274C8[1] = func_0023FDE8(D_002EE610);
    D_003274C8[2] = func_0023FDE8(D_002EE618);
    D_003274C8[3] = func_0023FDE8(D_002EE620);
    D_003274C8[4] = func_0023FDE8(D_002EE628);
    D_003274C8[5] = func_0023FDE8(D_002EE630);
    D_003274C8[6] = func_0023FDE8(D_002EE638);
    D_003274C8[7] = func_0023FDE8(D_002EE640);
    D_003276F4 = -1;
    D_00327700[0] = func_00275660(D_00320058->model, D_002EE648, 0);
    D_00327700[1] = func_00275660(D_00320058->model, D_002EE660, 0);
    D_00327700[2] = func_00275660(D_00320058->model, D_002EE678, 0);
    D_00327700[3] = func_00275660(D_00320058->model, D_002EE690, 0);
    D_00327700[4] = func_00275660(D_00320058->model, D_002EE6A8, 0);
    D_00327700[5] = func_00275660(D_00320058->model, D_002EE6C0, 0);
    D_00327700[6] = func_00275660(D_00320058->model, D_002EE6D8, 0);
    D_00327700[7] = func_00275660(D_00320058->model, D_002EE6F0, 0);
    D_00327700[8] = func_00275660(D_00320058->model, D_002EE708, 0);
    D_00327700[9] = func_00275660(D_00320058->model, D_002EE720, 0);
    D_00327700[10] = func_00275660(D_00320058->model, D_002EE738, 0);
    D_00327700[11] = func_00275660(D_00320058->model, D_002EE750, 0);
    D_00327700[12] = func_00275660(D_00320058->model, D_002EE768, 0);
    D_00327700[13] = func_00275660(D_00320058->model, D_002EE780, 0);
    D_00327738[0] = func_00275660(D_00320058->model, D_002EE798, 0);
    D_00327738[1] = func_00275660(D_00320058->model, D_002EE7A0, 0);
    D_00327738[2] = func_00275660(D_00320058->model, D_002EE7A8, 0);
    D_00327738[3] = func_00275660(D_00320058->model, D_002EE7B0, 0);
    for (i = 0; i < 4; i++) {
        func_00275280(D_00327738[i], &D_00327750[i]);
        D_00327850[i] = 0;
    }
    D_003274B0 = func_001C8008(D_002EE7B8);
    D_003274B4 = func_001C8008(D_002EE7D0);
    D_003274B8 = func_001C8008(D_002EE7E8);
    func_001C90B8(func_001C8008(D_002EE800));
    func_0023DE48(D_002EE810, D_002EE818);
    func_0023DE48(D_002EE810, D_002EE820);
    func_0023DE48(D_002EE810, D_002EE830);
    func_0023DE48(D_002EE810, D_002EE838);
    func_0023DE48(D_002EE840, D_002EE820);
    func_0023DE48(D_002EE840, D_002EE818);
    func_0023DE48(D_002EE840, D_002EE838);
    func_001DC0B8();
}
