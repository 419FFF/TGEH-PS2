#include "common.h"

void func_0026D8D0(int);
void func_0027DDF8(f32);
void func_00250D30(void);
void func_00288690(char *, char *);
void func_0024A010(void);
s32 func_0024DF10(char *);
void func_00250D38(void);
extern f32 D_002DA270;
extern s32 D_002DA274;
extern char D_002EA920[];
extern char D_002EA938[];
extern char D_002EA940[];
extern char D_002EA950[];
extern char D_002EA960[];
extern s32 D_0030CF78;
extern s32 D_0030CF7C;
extern s32 D_0030CF80[3];
extern s32 D_0030CF8C;
extern s32 D_0030CF90;
extern s32 D_0030CF94;
extern s32 D_0030CF98;
extern f32 D_0030CFA0;
extern f32 D_0030CFA4;
extern s32 D_0030CFA8;
extern s32 D_0030CFAC;

void func_00177E60(void) {
    func_0026D8D0(1);
    D_0030CF90 = 0;
    if (D_0030CF94 != 3) {
        D_0030CF94 = 0;
    }
    D_0030CF98 = 1;
    D_0030CFA0 = 1.0f;
    D_0030CFA4 = 0.5f;
    func_0027DDF8(D_002DA270);
    D_0030CFA8 = 0;
    D_0030CFAC = 0;
    D_0030CF78 = 0;
    func_00250D30();
    func_00288690(D_002EA920, D_002EA938);
    func_0024A010();
    D_0030CF7C = func_0024DF10(D_002EA940);
    D_0030CF8C = func_0024DF10(D_002EA950);
    D_0030CF80[0] = func_0024DF10(D_002EA960);
    D_0030CF80[1] = func_0024DF10(D_002EA960);
    D_0030CF80[2] = func_0024DF10(D_002EA960);
    D_002DA274 = 1;
    func_00250D38();
}
