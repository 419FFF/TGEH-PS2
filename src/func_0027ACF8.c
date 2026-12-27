#include "common.h"

extern void strcpy(char *, const char *);
extern int strlen(const char *);
extern void strcat(char *, const char *);
extern int func_00289108(char *);
extern int func_00268F20(char *);
extern int func_002A5630(int);
extern void func_002691D8(int);
extern void func_0026E540(void);
extern void *func_0027D590(char *);
extern void func_0026E588(void);
extern int func_002A55C8(void *);
extern void func_0026E310(void *);
extern const char D_002F9F48[];
extern char *D_0034323C[];

int func_0027ACF8(char *name)
{
    char buf[0x100];
    int r;

    strcpy(buf, name);
    buf[strlen(buf) - 3] = 0;
    strcat(buf, D_002F9F48);
    if (func_00289108(buf)) {
        int h = func_00268F20(buf);
        D_0034323C[0] = name;
        r = func_002A5630(h);
        func_002691D8(h);
    } else {
        char *obj;
        func_0026E540();
        obj = func_0027D590(name);
        func_0026E588();
        r = func_002A55C8(obj);
        func_0026E310(*(void **)(obj + 0x24));
        func_0026E310(obj);
    }
    return r;
}
