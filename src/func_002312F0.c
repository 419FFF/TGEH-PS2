#include "common.h"

typedef struct { char pad[0x2A]; u16 unk2A; } Obj2312F0;
typedef struct { Obj2312F0 *a, *b, *c, *d; Obj2312F0 *rest[4]; } T2312F0;
extern T2312F0 D_00338588;
extern s32 D_00338580[];
extern u8 D_002F6138[];
void func_00174FC8(void);
void func_00250D30(void);
void func_00250D38(void);
void func_00262468(Obj2312F0 *);
void func_00269370(s32);
void func_00288700(u8 *);

void func_002312F0(void) {
    func_00174FC8();
    func_00250D30();
    func_00269370(D_00338580[0]);
    func_00250D38();
    func_00250D30();
    D_00338588.a->unk2A--;
    func_00262468(D_00338588.a);
    D_00338588.b->unk2A--;
    func_00262468(D_00338588.b);
    D_00338588.c->unk2A--;
    func_00262468(D_00338588.c);
    D_00338588.d->unk2A--;
    func_00262468(D_00338588.d);
    func_00250D38();
    func_00250D30();
    func_00288700(D_002F6138);
    func_00250D38();
}
