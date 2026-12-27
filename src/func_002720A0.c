#include "common.h"

typedef struct { float x, y; } V2_72;
typedef struct { char pad[0xC]; int count; char pad10[0xC]; V2_72 *a; V2_72 *b; } Data72;
typedef struct { Data72 *data; char pad[0xA8]; int idx; void *o; } Obj72;
extern int func_002C6308(int);
extern float func_002562B0(int);
extern void *func_0026DD50(int, int, int);
extern void func_0026E540(void);
extern void func_0026E588(void);

void func_002720A0(Obj72 *p, int *args) {
    int t;
    Data72 *d;
    int v;
    if (p->idx == 0) {
        func_0026E540();
        p->data->a = func_0026DD50(p->data->count * 8, 1, 1);
        func_0026E588();
    }
    t = func_002C6308(args[0]);
    d = p->data;
    v = p->idx;
    v <<= 3;
    v += (int)d->a;
    ((V2_72 *)v)->x = func_002562B0(t);
    t = func_002C6308(args[1]);
    d = p->data;
    v = p->idx;
    v <<= 3;
    v += (int)d->a;
    ((V2_72 *)v)->y = func_002562B0(t);
}
