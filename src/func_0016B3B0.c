#include "common.h"

void func_00262468(s32);
void func_0026E310(void *);
typedef struct { void *p; s32 x; } E16B;
extern s32 D_002D9FB4[];
extern E16B *D_0030A430[];
extern s32 D_0030A434[];
extern s32 D_0030A454[];
extern s32 D_0030A458[];

void func_0016B3B0(void) {
    s32 i;

    func_00262468(D_002D9FB4[0]);
    D_002D9FB4[0] = 0;
    func_00262468(D_0030A454[0]);
    func_00262468(D_0030A458[0]);
    for (i = 0; i < D_0030A434[0]; i++) {
        func_0026E310(D_0030A430[0][i].p);
    }
    func_0026E310(D_0030A430[0]);
}
