#include "common.h"

typedef struct { s32 a, b, c, d; } L4_0148;
typedef struct { s32 a, b, c; } L3_0148;
typedef struct { char pad[0x4E8]; } E_0148;
typedef struct { char name[0x24]; s32 nargs; s32 args[8]; } Cmd_0148;
char *strcpy(char *, const char *);
extern L4_0148 D_00338B70;
extern L3_0148 D_00338B80;
extern E_0148 *D_00338B8C;
extern Cmd_0148 *D_002DC798;
extern s32 D_002DC79C;
void *func_0026DD50(s32, s32, s32);
void func_0026CE08(L3_0148 *, void *, void *);
void func_0026E540(void);
void func_0026E588(void);
s32 func_002686C0(s32, char *, void (*)(void), s32);
void func_00268900(s32, char *, void (*)(void));
void func_00288C08(char *);
void func_00268B08(char *, s32);
void func_002689B0(s32);
void func_0023FF08(void);
void func_0023FF10(void);
void func_0023FF88(void);
void func_0023FFA8(void);

void func_00240148(void) {
    u32 i;
    s32 a, b;

    D_00338B70.a = 0;
    D_00338B70.b = 0;
    D_00338B80.a = 0;
    D_00338B80.b = 0;
    D_00338B8C = func_0026DD50(0xF550, 1, 1);
    D_002DC798 = func_0026DD50(0x1F8, 1, 1);
    for (i = 0; i < 50; i++) {
        func_0026CE08(&D_00338B80, &D_00338B8C[i], &D_00338B8C[i]);
    }
    D_002DC79C = 7;
    strcpy(D_002DC798[0].name, "?");
    D_002DC798[0].nargs = 3;
    D_002DC798[0].args[0] = 0;
    D_002DC798[0].args[1] = 1;
    D_002DC798[0].args[2] = 0;
    strcpy(D_002DC798[1].name, "!?");
    D_002DC798[1].nargs = 0;
    strcpy(D_002DC798[2].name, "??");
    D_002DC798[2].nargs = 0;
    strcpy(D_002DC798[3].name, "=");
    D_002DC798[3].nargs = 2;
    D_002DC798[3].args[0] = 0;
    D_002DC798[3].args[1] = 0;
    strcpy(D_002DC798[4].name, "=+");
    D_002DC798[4].nargs = 4;
    D_002DC798[4].args[0] = 0;
    D_002DC798[4].args[1] = 0;
    D_002DC798[4].args[2] = 1;
    D_002DC798[4].args[3] = 0;
    strcpy(D_002DC798[5].name, "CallScript");
    D_002DC798[5].nargs = 1;
    D_002DC798[5].args[0] = 4;
    strcpy(D_002DC798[6].name, "SpawnScript");
    D_002DC798[6].nargs = 1;
    D_002DC798[6].args[0] = 4;
    func_0026E540();
    a = func_002686C0(0, "ScriptFns", func_0023FF08, 0);
    b = func_002686C0(a, "Function", func_0023FF10, 0);
    func_00268900(b, "name", func_0023FF88);
    func_00268900(b, "argument", func_0023FFA8);
    func_0026E588();
    func_00288C08("levels/");
    func_00268B08("scriptfns.txt", 0);
    func_00288C08("");
    func_002689B0(a);
}
