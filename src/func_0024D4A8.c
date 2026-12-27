#include "common.h"

extern int D_002DC7B0[];
extern int func_0027B798(int);
extern int D_00320058[];
extern int func_001C8008(char *);
extern int func_0024DC88(int, char *);
extern char *strcpy(char *, const char *);
extern unsigned int strlen(const char *);
extern int func_0024C498(char *);
extern void func_00275280(int, void *);
extern void func_00274ED8(int, void *, int);

int func_0024DBF0(char *p) {
    int v;
    if (D_002DC7B0[0] == 0)
        return 1;
    v = *(int *)(p + 0xB8);
    if (v == 0)
        return 1;
    return func_0027B798(v) == 0;
}

int func_0024DD18(char *path) {
    char local[128];
    int i;
    int found;
    strcpy(local, path);
    for (i = strlen(path) - 1; i > 0; i--) {
        if (path[i] == '.') {
            local[i] = 0;
            found = func_001C8008(local);
            if (!found)
                return 0;
            return func_0024DC88(found, path + i + 1);
        }
    }
    return func_0024DC88(D_00320058[0], path);
}

void func_0024D4A8(char *p) {
    if (func_0024C498(p)) {
        *(float *)(p + 0xA0) += 25.0f;
        if (*(float *)(p + 0xA0) > 1.0f) *(float *)(p + 0xA0) = 1.0f;
    } else {
        *(float *)(p + 0xA0) -= 25.0f;
        if (*(float *)(p + 0xA0) < 0.0f) *(float *)(p + 0xA0) = 0.0f;
    }
}

void func_0024C6E0(char *p) {
    float m[4][4];
    if (*(int *)(p + 0xB8)) {
        func_00275280(*(int *)(p + 0xB8), m);
        m[3][0] = *(float *)(p + 0xE4);
        m[3][1] = *(float *)(p + 0xE8);
        m[3][2] = *(float *)(p + 0xEC);
        func_00274ED8(*(int *)(p + 0xB8), m, 0);
    }
}
