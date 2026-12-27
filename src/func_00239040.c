#include "common.h"

typedef struct { u8 pad[0x2A]; u16 count; } Obj239040;
void func_00250D30(void);
void func_00250D38(void);
void func_00262468(Obj239040 *);
void func_0026E310(s32);
void func_002A7D98(s32);
extern s32 D_003387F0;
extern s32 D_003387F4;
extern s32 D_00338804;
extern Obj239040 *D_00338808;

void func_00239040(void) {
    if (D_003387F0 != 0) {
        func_0026E310(D_003387F0);
        D_003387F0 = 0;
    }
    if (D_003387F4 != 0) {
        func_0026E310(D_003387F4);
        D_003387F4 = 0;
    }
    if (D_00338804 != 0) {
        func_002A7D98(D_00338804);
        D_00338804 = 0;
    }
    func_00250D30();
    D_00338808->count--;
    func_00262468(D_00338808);
    func_00250D38();
}
