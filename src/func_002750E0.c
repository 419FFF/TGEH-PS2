#include "common.h"

typedef unsigned int Q_2750E0 __attribute__((mode(TI)));
typedef struct { Q_2750E0 x, y, z, w; } Mtx_2750E0;
typedef struct { int obj; short type; unsigned short flags; int a; int b; int c; int time; int cur; int pad; Mtx_2750E0 m[2]; } Node_2750E0;
typedef struct { char pad0[0x20]; unsigned short flags; char pad1; unsigned char cur; char pad2[8]; Node_2750E0 *node; char pad3[0x10]; Mtx_2750E0 m[2]; char pad4[0x14]; int time; } Obj_2750E0;
extern int D_003436F8;
extern void func_00274238(Obj_2750E0 *);

void func_002750E0(Obj_2750E0 *obj, Mtx_2750E0 *data)
{
    Node_2750E0 *node = obj->node;
    if (node) {
        Mtx_2750E0 *d;
        if (node->time != D_003436F8)
            node->cur ^= 1;
        node->time = D_003436F8;
        d = (Mtx_2750E0 *)(node->cur * 64 + (int)node + 0x20);
        *(Q_2750E0 *)(node->cur * 64 + (int)node + 0x20) = data->x;
        d->y = data->y;
        d->z = data->z;
        d->w = data->w;
        node->flags &= ~1;
        obj->flags |= 2;
    } else {
        Mtx_2750E0 *d;
        if (obj->time != D_003436F8)
            obj->cur ^= 1;
        obj->time = D_003436F8;
        d = (Mtx_2750E0 *)(obj->cur * 64 + (int)obj + 0x40);
        *(Q_2750E0 *)(obj->cur * 64 + (int)obj + 0x40) = data->x;
        d->y = data->y;
        d->z = data->z;
        d->w = data->w;
    }
    func_00274238(obj);
}
