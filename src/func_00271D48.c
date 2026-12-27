#include "common.h"

typedef struct { float x, y; } V2_72;
typedef struct { char pad[0xC]; int count; char pad10[0xC]; V2_72 *a; V2_72 *b; } Data72;
typedef struct { Data72 *data; char pad[0xA8]; int idx; void *o; } Obj72;
typedef struct { int m[0x13]; int dir; } Sub72;
extern int func_0027C4A0(int, char *);
extern char D_002F9C08[], D_002F9C10[], D_002F9C18[];
extern int func_002C6308(int);
extern float dptofp(int);
extern void *func_0026DD50(int, int, int);
extern void func_0026E540(void);
extern void func_0026E588(void);

Obj72 *func_00271D48(Obj72 *p) {
    p->idx = -1;
    return p;
}

void func_00271CB8(Obj72 *p, int *args) {
    if (func_0027C4A0(args[0], D_002F9C08) == 0) {
        (*(Sub72 **)((char *)p + 0xB0))->dir = 2;
    } else if (func_0027C4A0(args[0], D_002F9C10) == 0) {
        (*(Sub72 **)((char *)p + 0xB0))->dir = 0;
    } else if (func_0027C4A0(args[0], D_002F9C18) == 0) {
        (*(Sub72 **)((char *)p + 0xB0))->dir = 1;
    }
}

void func_002720A0(Obj72 *p, int *args) {
    if (p->idx == 0) {
        func_0026E540();
        p->data->a = func_0026DD50(p->data->count * 8, 1, 1);
        func_0026E588();
    }
    p->data->a[p->idx].x = dptofp(func_002C6308(args[0]));
    p->data->a[p->idx].y = dptofp(func_002C6308(args[1]));
}

void func_00272158(Obj72 *p, int *args) {
    if (p->idx == 0) {
        func_0026E540();
        p->data->b = func_0026DD50(p->data->count * 8, 1, 1);
        func_0026E588();
    }
    p->data->b[p->idx].x = dptofp(func_002C6308(args[0]));
    p->data->b[p->idx].y = dptofp(func_002C6308(args[1]));
}
