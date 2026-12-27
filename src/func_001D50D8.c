#include "common.h"

typedef struct { char pad0[0x2A]; u16 ref; } Obj_1D50D8;
extern Obj_1D50D8 *D_00326B50[];
extern void *D_002DAC30[];
extern s32 D_00326B48[], D_00326DB0[];
extern char D_002ED8D8[], D_002EDB00[];
void func_001D4780(void);
void func_002509A8(void);
void func_00174FC8(void);
void func_00250D30(void);
void func_00269370(s32);
void func_00250D38(void);
void func_00262468(void *);
void func_001E1700(s32);
void func_00288700(char *);
void func_0026E388(s32, char *, s32);
void func_0026D938(void);
void func_00179000(s32);

#define RELEASE(i) D_00326B50[i]->ref--; func_00262468(D_00326B50[i])

void func_001D50D8(void) {
    func_001D4780();
    func_002509A8();
    func_00174FC8();
    func_00250D30();
    func_00269370(D_00326B48[0]);
    func_00250D38();
    func_00250D30();
    RELEASE(0);
    RELEASE(4);
    RELEASE(5);
    RELEASE(6);
    RELEASE(7);
    RELEASE(12);
    RELEASE(13);
    RELEASE(14);
    RELEASE(15);
    RELEASE(24);
    RELEASE(25);
    RELEASE(26);
    RELEASE(27);
    func_00262468(D_002DAC30[0]);
    D_002DAC30[0] = 0;
    func_00250D38();
    func_001E1700(D_00326DB0[0]);
    func_00250D30();
    func_00288700(D_002ED8D8);
    func_00250D38();
    func_0026E388(1, D_002EDB00, 0x41E);
    func_0026D938();
    func_00179000(1);
}
