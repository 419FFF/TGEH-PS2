#include "common.h"

extern char D_002FA878[], D_002FA880[], D_002FA888[], D_002FA890[], D_002FA898[];
extern volatile int D_00346050;
void func_00288CB8();
int func_00288770();
void func_00288800();
void func_00288D58();
void func_002AEF98();
void func_002AFC50();
int func_002C7DC8();
char *func_002C7F10();
void SignalSema();
void WaitSema();

int func_00289108(char *name)
{
    char path[256];
    int info[4];
    char *ext;

    func_00288CB8(name, path);
    if (func_00288770(path))
        return 1;
    ext = func_002C7F10(name, '.');
    if (!ext || (func_002C7DC8(ext, D_002FA878) && func_002C7DC8(ext, D_002FA880) && func_002C7DC8(ext, D_002FA888)
                 && func_002C7DC8(ext, D_002FA890) && func_002C7DC8(ext, D_002FA898)))
        return 0;
    func_00288D58(name, path);
    WaitSema(D_00346050);
    func_002AEF98(path);
    func_00288800(0);
    func_002AFC50(info);
    SignalSema(D_00346050);
    return info[1] != 0;
}
