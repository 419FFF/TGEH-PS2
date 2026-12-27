#include "common.h"

typedef struct { s32 state; char pad4[0x260]; void *h[43]; } Data_13DCA8;
typedef struct { char pad0[0x110]; Data_13DCA8 *data; } Obj_13DCA8;

extern Obj_13DCA8 *D_0031BEB8;
extern Obj_13DCA8 *D_0031BEBC;
extern Obj_13DCA8 *D_0031BEC0;
extern s32 D_00327A98;
extern char D_002E6298[];

void func_00122A80(const char *);
void func_00123AB8(void);
void func_00125A48(Obj_13DCA8 *);
void func_00131028(Obj_13DCA8 *, Data_13DCA8 *);
void func_001316E8(Obj_13DCA8 *, Data_13DCA8 *);
void func_001A4F20(s32, s32);
void func_001CDCC8(void *);
void func_0026E310(void *);

#define H(off) func_001CDCC8(data->h[((off) - 0x264) / 4])

void func_0013DCA8(Obj_13DCA8 *obj) {
    Data_13DCA8 *data = obj->data;
    Data_13DCA8 **slot = &obj->data;

    if (data->state == 0x43) {
        func_00123AB8();
    }
    H(0x264);
    H(0x268);
    H(0x26C);
    if (obj == D_0031BEC0) {
        H(0x270);
        H(0x27C);
        H(0x280);
        H(0x284);
        H(0x278);
        H(0x274);
    }
    H(0x288);
    H(0x28C);
    H(0x290);
    H(0x294);
    H(0x2DC);
    H(0x2E0);
    H(0x2E4);
    H(0x2E8);
    H(0x2EC);
    H(0x2F0);
    H(0x2F4);
    H(0x2F8);
    H(0x2FC);
    H(0x300);
    H(0x304);
    H(0x308);
    H(0x2A0);
    H(0x2A4);
    H(0x2A8);
    H(0x2AC);
    H(0x2B0);
    H(0x2B4);
    H(0x2B8);
    H(0x2BC);
    if (obj == D_0031BEC0) {
        H(0x2C0);
    }
    if (obj == D_0031BEB8) {
        H(0x2C4);
        H(0x30C);
    }
    if (obj == D_0031BEBC) {
        H(0x2CC);
        H(0x2D0);
        H(0x2D4);
        H(0x2D8);
    }
    func_001A4F20(0, 1);
    func_00122A80(D_002E6298);
    if (D_00327A98 == 5 || D_00327A98 == 9) {
        func_00125A48(obj);
    }
    if (*slot) {
        switch ((*slot)->state) {
        case 0x15:
            func_00131028(obj, *slot);
            break;
        case 0x17:
            func_001316E8(obj, *slot);
            break;
        }
        func_0026E310(*slot);
        *slot = 0;
    }
}
