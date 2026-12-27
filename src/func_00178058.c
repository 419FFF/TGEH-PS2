#include "common.h"

typedef struct { s32 unk0; void (*func)(void); s32 unk8; s32 unkC; } State_178058;
extern State_178058 D_002DA280[];
extern s32 D_002DA274[];
extern char D_002EA938[];
extern char D_002EA970[];
extern s32 D_0030CF7C[];
extern s32 D_0030CF80[];
extern s32 D_0030CF8C[];
extern s32 D_0030CF94[];
void func_00283680(void);
void func_0024DF98(s32);
void func_0024A280(void);
void func_00288700(char *);
void func_0026E388(s32, char *, s32);
void func_0026D938(void);

void func_00178058(void) {
    s32 i;
    func_00283680();
    i = D_0030CF94[0];
    if (D_002DA280[i].func != 0) {
        State_178058 *state = &D_002DA280[i];
        state->func();
    }
    func_0024DF98(D_0030CF7C[0]);
    func_0024DF98(D_0030CF8C[0]);
    func_0024DF98(D_0030CF80[0]);
    func_0024DF98(D_0030CF80[1]);
    func_0024DF98(D_0030CF80[2]);
    func_0024A280();
    D_002DA274[0] = 0;
    func_00288700(D_002EA938);
    func_0026E388(1, D_002EA970, 0x19C);
    func_0026D938();
}
