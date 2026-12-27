#include "common.h"

void func_0026B390(void *, int, int, int);
void func_0026E310(void *);
void func_0026E540(void);
void func_0026E588(void);
void *func_002819D0(int);
int func_002AA068(void *);

static inline int destroy_0026B958(void *p)
{
    do {
        if (p) {
            int r;
            func_0026B390(p, 1, 1, 0x20);
            func_0026E588();
            r = func_002AA068(p);
            func_0026E310(*(void **)((char *)p + 0x30));
            func_0026E310(p);
            return r;
        }
    } while (0);
    return 0;
}

int func_0026B958(int a)
{
    func_0026E540();
    return destroy_0026B958(func_002819D0(a));
}
