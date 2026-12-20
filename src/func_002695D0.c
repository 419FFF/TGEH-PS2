#include "common.h"

/* identical to func_00269400 (matched), with its names changed by decompdecomp */
extern float D_002DCE8C[], D_002DCE90[], D_002DCE60[], D_002DCE64[], D_002DCE68[], D_002DCE6C[];
extern int D_002DCE7C[], D_002DCE80[], D_002DCE84[], D_002DCE88[], D_0033EAB0[];
extern char *D_002DCE78[];
void func_002695D0(float a, float b) { D_002DCE8C[0] = a; D_002DCE90[0] = b; }
void func_002693D0(float a, float b, float c, float d) {
    D_002DCE60[0] = a; D_002DCE64[0] = b; D_002DCE68[0] = c; D_002DCE6C[0] = d;
}
void func_00269448(int a, int b, int c, int d) {
    D_002DCE7C[0] = a; D_002DCE80[0] = b; D_002DCE84[0] = c; D_002DCE88[0] = d;
}
void func_002693B0(char *p) { D_002DCE78[0] = p; D_0033EAB0[0] = *(int *)(p + 0x2594); }
