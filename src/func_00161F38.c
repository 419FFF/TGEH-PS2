#include "common.h"

typedef struct { float x, y, z, w; } Vec_161F38;
extern char *D_00327A88;
extern char D_00301B30[];
extern char D_00301B40[];
extern char D_00301B70[];
void func_00274298(void *, void *);
void func_00275300(void *, char **);
void func_0028BAC8(Vec_161F38 *, void *, void *);
void func_0028BBF8(Vec_161F38 *, Vec_161F38 *, Vec_161F38 *);
void func_0028BA40(void *, Vec_161F38 *);
void func_00274660(void *, void *, int);

void func_00161F38(void *obj)
{
    Vec_161F38 diff;
    Vec_161F38 a;
    Vec_161F38 b;
    char *mtx;
    void *cam = **(void ***)(D_00327A88 + 0x2C);

    func_00274298(D_00327A88, cam);
    func_00275300(obj, &mtx);
    func_0028BAC8(&a, obj, mtx + 0x30);
    func_00275300(cam, &mtx);
    func_0028BAC8(&b, cam, mtx + 0x30);
    func_0028BBF8(&diff, &a, &b);
    func_0028BA40(D_00327A88 + 0x70, &diff);
    func_0028BA40(D_00327A88 + 0xB0, &diff);
    func_0028BA40(D_00301B30, &diff);
    func_0028BA40(D_00301B40, &diff);
    func_0028BA40(D_00301B70, &diff);
    func_00274660(obj, D_00327A88, 8);
}
