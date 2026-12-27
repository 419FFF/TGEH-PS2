#include "common.h"

extern s32 D_00327A98[];
extern s32 D_00327A94[];
extern char *D_002DACE8[];
extern char D_002EF3C8[];
extern void func_001D50D8(void);
extern void func_002312F0(void);
extern void func_00178058(void);
extern void func_001C57C8(void);
extern void func_001D4DA8(void);
extern void func_002311A8(void);
extern void func_00177E60(void);
extern void func_001C3630(char *, char *);
extern void func_001D52D8(void);
extern void func_002313C8(void);
extern void func_00178348(void);
extern void func_001C48F8(void);
void func_001E2478(void) {
    if (D_00327A98[0] != D_00327A94[0]) {
        switch (D_00327A98[0]) {
        case 1: func_001D50D8(); break;
        case 12: func_002312F0(); break;
        case 2: func_00178058(); break;
        case 3: case 4: case 5: case 6: case 7: case 8: case 9: func_001C57C8(); break;
        }
        D_00327A98[0] = D_00327A94[0];
        switch (D_00327A98[0]) {
        case 1: func_001D4DA8(); break;
        case 12: func_002311A8(); break;
        case 2: func_00177E60(); break;
        case 3: case 4: case 5: case 6: case 7: case 8: case 9:
            func_001C3630(D_002DACE8[D_00327A98[0] - 3], D_002EF3C8);
            break;
        }
    }
    switch (D_00327A98[0]) {
    case 1: func_001D52D8(); break;
    case 12: func_002313C8(); break;
    case 2: func_00178348(); break;
    case 3: case 4: case 5: case 6: case 7: case 8: case 9: func_001C48F8(); break;
    }
}
