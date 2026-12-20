#include "common.h"

/* identical to func_00189E40 (matched), with its names changed by decompdecomp */
extern char *D_00316CD8[];
extern int D_00316CD4[];
extern int D_0030D368[];
extern char D_002EB958[];
extern unsigned int D_002DAB2C[];
extern int D_0030D518[];
typedef struct { int a[6]; int key; } E18A;
extern E18A D_0030D520[];
extern void func_00262468(char *);
extern void func_00257368(int);
extern void func_00274058(int);
extern char func_00188E00[];
extern char func_00189378[];

void func_001B1298(void) {
    char *p = D_00316CD8[0];
    *(unsigned short *)(p + 0x2A) -= 1;
    func_00262468(p);
    D_00316CD4[0] = 0;
}

void func_00189A28(void) {
    int *p = D_0030D368;
    do {
        func_00257368(p[1]);
        func_00274058(p[0]);
        p += 6;
    } while (p < D_0030D368 + 12);
}

void func_00189380(void) {
    func_0025E7F0(D_002EB958, func_00188E00);
    func_0025EC60(D_002EB958, func_00189378);
}

void func_0018A990(int key) {
    int i;
    for (i = 0; i < D_0030D518[0]; i++) {
        if (D_0030D520[i].key == key) {
            ((float *)&D_0030D520[i])[3] = 2.0f * (1.0f / (float)D_002DAB2C[0]);
            return;
        }
    }
}
