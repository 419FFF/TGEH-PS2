#include "common.h"

void func_0026CE08(void *, void *, void *);
void func_0026CE30(void *);
void func_002A5D78(void *);
void func_002A7910(int);
extern char D_00349FB0[];

typedef struct { char pad[0xC]; int unkC; } Sub_2A68B8;
typedef struct { char pad0[0x10]; int active; char pad14[8]; Sub_2A68B8 *sub; } Obj_2A68B8;

void func_002A68B8(Obj_2A68B8 *obj)
{
    if (obj->active) {
        obj->active = 0;
        func_002A7910(obj->sub->unkC);
        func_002A5D78(obj);
        func_0026CE30(obj);
        func_0026CE08(D_00349FB0, obj, obj);
    }
}
