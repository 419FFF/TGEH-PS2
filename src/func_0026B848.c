#include "common.h"

extern void strcpy(char *, const char *);
extern int strlen(const char *);
extern void strcat(char *, const char *);
extern int func_00289108(char *);
extern int func_00268F20(char *);
extern int func_002AA088(int);
extern void func_002691D8(int);
extern void func_0026E540(void);
extern void *func_0027D070(char *);
extern void func_0026B390(void *, int, int, int);
extern void func_0026E588(void);
extern int func_002AA068(void *);
extern void func_0026E310(void *);
extern const char D_002F97D8[];

int func_0026B848(char *name)
{
    char buf[0x100];
    char *obj;
    int r;

    strcpy(buf, name);
    buf[strlen(buf) - 3] = 0;
    strcat(buf, D_002F97D8);
    if (func_00289108(buf)) {
        int h = func_00268F20(buf);
        r = func_002AA088(h);
        func_002691D8(h);
    } else {
        func_0026E540();
        obj = func_0027D070(name);
        if (!obj) goto fail;
        func_0026B390(obj, 1, 1, 0x20);
        func_0026E588();
        r = func_002AA068(obj);
        func_0026E310(*(void **)(obj + 0x30));
        func_0026E310(obj);
    }
    return r;
fail:
    func_0026E588();
    return 0;
}
