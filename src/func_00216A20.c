#include "common.h"

typedef struct { s32 unk0; s32 unk4; s32 unk8; } E_216A20;
E_216A20 *func_00216B48(u8 *, s32 *, s32, s32);
E_216A20 *func_00216C20(u8 *);
s32 func_00217F18(E_216A20 *);
void func_002160C0(E_216A20 *);

s32 func_00216A20(u8 *p, s8 type) {
    u8 a[4];
    s32 out[4];
    E_216A20 *e;
    E_216A20 *n;

    a[0] = p[0];
    a[1] = p[1];
    a[2] = p[2];
    a[3] = p[3];
    if (type == 2) {
        e = func_00216B48(a, out, -1, 0);
        if (e->unk4 != 0x14 && func_00217F18(e) == 0 && e->unk0 == 0) {
            n = func_00216C20(a);
            if (n != NULL) {
                n->unk8 = 4;
                func_002160C0(n);
                return 1;
            }
        }
    } else if (type == 3) {
        e = func_00216B48(a, out, 1, 0);
        if (e->unk4 != 0x14 && func_00217F18(e) == 0 && e->unk0 == 0) {
            n = func_00216C20(a);
            if (n != NULL) {
                n->unk8 = 5;
                func_002160C0(n);
                return 1;
            }
        }
    }
    return 0;
}
