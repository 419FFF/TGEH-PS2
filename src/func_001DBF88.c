#include "common.h"

extern int D_003274BC[];
extern void func_001DB780(void);
extern void func_001DB848(void);
extern void func_001DB938(void);
extern void func_001DBD70(void);
extern void func_00249768(int);
extern int D_00327970[];
extern int D_00327974[];
extern void func_00178850(int);
extern void func_001C4058(int);
extern int func_002C7DC8(int, char *);
extern void func_0026E310(int);
extern void func_00262468(int);
extern char D_002EEF70[], D_002EEF78[], D_002EEF80[], D_002EEF88[];
extern int D_00320058[];
extern int D_00326DF0[];
extern int func_00275660(int, char *, int);
extern char D_002EDEB0[], D_002EDEC8[], D_002EDEE0[], D_002EDEF8[], D_002EDF10[];

void func_001DBF88(void) {
    func_00249768(D_003274BC[0]);
    func_001DB780();
    func_001DB938();
    func_001DB848();
    func_001DBD70();
}

void func_001DD3E8(int kind, int flag) {
    if (kind == 0xB) {
        D_00327970[0] = 2;
    } else {
        D_00327970[0] = kind;
    }
    if (flag) {
        D_00327974[0] = 0;
    } else {
        D_00327974[0] = 2;
    }
    if (kind == 0xB) {
        func_00178850(3);
        D_00327974[0] = 3;
    }
    func_001C4058(5);
}

typedef struct { int a; int name; int b; int c; int d; } E1E0160;
typedef struct { char pad[0x2C]; int count; E1E0160 *items; } O1E0160;

void func_001E0160(O1E0160 *p) {
    E1E0160 *e = &p->items[p->count++];

    if (func_002C7DC8(e->name, D_002EEF70) != 0) {
        if (func_002C7DC8(e->name, D_002EEF78) == 0) {
            return;
        }
        if (func_002C7DC8(e->name, D_002EEF80) != 0) {
            if (func_002C7DC8(e->name, D_002EEF88) != 0) {
                return;
            }
        }
    }
    func_0026E310(e->d);
    func_00262468(e->a);
    p->count--;
}

void func_001D6CC0(void) {
    D_00326DF0[0] = func_00275660(*(int *)(D_00320058[0] + 0x2C), D_002EDEB0, 0x18);
    D_00326DF0[1] = func_00275660(*(int *)(D_00320058[0] + 0x2C), D_002EDEC8, 0x18);
    D_00326DF0[2] = func_00275660(*(int *)(D_00320058[0] + 0x2C), D_002EDEE0, 0x18);
    D_00326DF0[3] = func_00275660(*(int *)(D_00320058[0] + 0x2C), D_002EDEF8, 0x18);
    D_00326DF0[4] = func_00275660(*(int *)(D_00320058[0] + 0x2C), D_002EDF10, 0x18);
}
