#include "common.h"

typedef struct { s32 a[6]; } A250898;
typedef struct { s32 p0[3]; char *name; char p10[0x100]; } B250898;
extern s32 D_00327A98;
extern char D_00338F30[];
extern s32 D_00339030, D_003390A0;
extern f32 D_00339038, D_0033903C;
extern char D_002F8F68[], D_002F8F78[], D_002F8F88[], D_002F8F98[], D_002F8FA0[], D_002F8FB0[];
void *func_002C5700(void *, s32, s32);
s32 func_0019BDB0(void);
void func_0022ECA8(s32);
void func_0022ED30(void);
void func_0022ED68(char *, A250898 *);
void func_00288C08(char *);
s32 func_0019B468(char *, B250898 *);
s32 func_00261D40(char *, s32);
void func_00274660(s32, s32, s32);

void func_00250898(void) {
    A250898 a;
    B250898 b;

    D_00338F30[0] = 0;
    if (D_00327A98 == 1 || D_00327A98 == 2) {
        func_002C5700(&a, 0, sizeof(a));
        func_002C5700(&b, 0, sizeof(b));
        b.name = D_002F8F68;
        func_0019BDB0();
        func_0022ECA8(0x32);
        func_00288C08(D_002F8F78);
        func_0022ED68(D_002F8F88, &a);
        func_00288C08(D_002F8F98);
        func_0022ED30();
        D_00339030 = func_0019B468(D_002F8FA0, &b);
        func_00274660(D_00339030, a.a[0], 0);
    } else {
        D_003390A0 = func_00261D40(D_002F8FB0, 0);
    }
    D_00339038 = 3.0f;
    D_0033903C = 0.03f;
}
