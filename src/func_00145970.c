#include "common.h"

void func_00145970(int *p, int key) {
    void func_00251578();
    void func_0026E310();
    int i;
    for (i = 0; i != p[0]; i++) {
        if (*(int *)(p[1] + 4 + i * 8) == key) {
            func_00251578(*(int *)(p[1] + 4 + i * 8) + 4);
            func_0026E310(*(int *)(p[1] + 4 + i * 8));
            *(int *)(p[1] + 4 + i * 8) = *(int *)(p[1] - 4 + p[0] * 8);
            *(int *)(p[1] + i * 8) = *(int *)(p[1] - 8 + p[0] * 8);
            p[0]--;
            return;
        }
    }
}
