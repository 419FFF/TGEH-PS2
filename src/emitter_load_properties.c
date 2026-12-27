#include "common.h"

typedef struct { f32 x, y, z; char pad[0x24]; } E_F1D8;
typedef struct { char pad0[0x60]; f32 minspeed; f32 speedrange; char pad68[4]; f32 dr, dg, db, da, dx, dy; char pad84[8]; E_F1D8 e[4]; } D_F1D8;
extern char D_002E4CF8[], D_002E4D08[], D_002E4D18[], D_002E4D28[], D_002E4D38[], D_002E4D40[], D_002E4D48[], D_002E4D50[];
extern char D_002E4D58[], D_002E4D60[], D_002E4D68[], D_002E4D70[], D_002E4D78[], D_002E4D80[], D_002E4D88[], D_002E4D90[];
s32 func_0010F100(void *, char *, f32 *);
s32 func_0010F148(void *, char *, s32);
void func_0025E600(void *, f32);
void func_0025E608(void *, f32);
void func_0025E610(void *, f32, f32);
void func_0025E620(void *, f32, f32, f32, f32);
void func_0025E700(void *, f32, f32);
void func_0025E748(void *, f32);
void func_0025E750(void *, u32, f32, f32, f32);
void func_0025E7B0(void *, f32);
void func_002C6228(char *, char *, u32);

void emitter_load_properties(char *obj) {
    D_F1D8 *d = *(D_F1D8 **)(obj + 0x110);
    char name[32];
    f32 a, b, c, e;
    u32 i;

    if (!func_0010F100(obj, D_002E4CF8, &a)) {
        func_0025E608((char *)d + 0x54, a);
    }
    if (!func_0010F100(obj, D_002E4D08, &a)) {
        func_0025E600((char *)d + 0x54, a);
    }
    a = d->minspeed;
    b = d->minspeed + d->speedrange;
    func_0010F100(obj, D_002E4D18, &a);
    func_0010F100(obj, D_002E4D28, &b);
    func_0025E610((char *)d + 0x54, a, b);
    a = d->dr;
    b = d->dg;
    c = d->db;
    e = d->da;
    func_0010F100(obj, D_002E4D38, &a);
    func_0010F100(obj, D_002E4D40, &b);
    func_0010F100(obj, D_002E4D48, &c);
    func_0010F100(obj, D_002E4D50, &e);
    func_0025E620((char *)d + 0x54, a, b, c, e);
    a = d->dx;
    b = d->dy;
    func_0010F100(obj, D_002E4D58, &a);
    func_0010F100(obj, D_002E4D60, &b);
    func_0025E700((char *)d + 0x54, a, b);
    if (!func_0010F100(obj, D_002E4D68, &a)) {
        func_0025E748((char *)d + 0x54, a);
    }
    for (i = 0; i < 4; i++) {
        func_002C6228(name, D_002E4D70, i);
        if (!func_0010F148(obj, name, 0)) {
            a = d->e[i].x;
            b = d->e[i].y;
            c = d->e[i].z;
            func_002C6228(name, D_002E4D78, i);
            func_0010F100(obj, name, &a);
            func_002C6228(name, D_002E4D80, i);
            func_0010F100(obj, name, &b);
            func_002C6228(name, D_002E4D88, i);
            func_0010F100(obj, name, &c);
            func_0025E750((char *)d + 0x54, i, a, b, c);
        }
    }
    if (!func_0010F100(obj, D_002E4D90, &a)) {
        func_0025E7B0((char *)d + 0x54, a);
    }
}
