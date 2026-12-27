#include "common.h"

typedef struct { char pad[0x20]; f32 time; s32 flag; } E230800;
extern s32 D_002DC22C;
extern s32 D_002DC230;
extern E230800 *D_002DC234;
extern f32 D_002DC238;
extern char D_002F6018[];
extern char D_002F6020[];
void func_002306F0();
s32 func_00289108(s32);
void *func_002686C0(s32, char *, s32, s32);
void func_00268900(void *, char *, void *);
void func_00268B08(s32, s32);
void func_002689B0(void *);
void func_00250A10(char *);

void func_00230800(s32 arg0) {
    void *a;

    D_002DC230 = D_002DC22C = 0;
    D_002DC238 = -1.0f;
    if (func_00289108(arg0) != 0) {
        a = func_002686C0(0, D_002F6020, 0, 0);
        func_00268900(a, D_002F6020, func_002306F0);
        func_00268B08(arg0, 0);
        func_002689B0(a);
    }
    D_002DC234[D_002DC230].time = 100000.0f;
    D_002DC234[D_002DC230].flag = 0;
    func_00250A10(D_002F6018);
}
