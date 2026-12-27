#include "common.h"

extern char D_002F6120[], D_002F6138[], D_002F6140[], D_002F6148[], D_002F6158[], D_002F6170[], D_002F6188[], D_002F61A0[];
extern s32 D_0033857C;
extern s32 D_00338580;
extern s32 D_00338588[8];
extern s32 D_003385A8[8];
void func_00250D30(void);
void func_00250D38(void);
void func_00288690(char *, char *);
void func_00288C08(char *);
s32 func_00269208(char *);
s32 func_00261D40(char *, s32);
s32 func_00262A00(s32, s32);
void func_00231098(s32);
void func_00174F98(void);
void func_00174DD8(void);

void func_002311A8(void)
{
    func_00250D30();
    func_00288690(D_002F6120, D_002F6138);
    func_00250D38();
    func_00250D30();
    func_00288C08(D_002F6140);
    D_00338580 = func_00269208(D_002F6148);
    func_00288C08(D_002F6138);
    func_00250D38();
    func_00250D30();
    D_00338588[0] = func_00261D40(D_002F6158, 0);
    D_003385A8[0] = func_00262A00(D_00338588[0], 0);
    D_00338588[1] = func_00261D40(D_002F6170, 0);
    D_003385A8[1] = func_00262A00(D_00338588[1], 0);
    D_00338588[2] = func_00261D40(D_002F6188, 0);
    D_003385A8[2] = func_00262A00(D_00338588[2], 0);
    D_00338588[3] = func_00261D40(D_002F61A0, 0);
    D_003385A8[3] = func_00262A00(D_00338588[3], 0);
    func_00250D38();
    D_0033857C = 0;
    func_00231098(0);
    func_00174F98();
    func_00174DD8();
}
