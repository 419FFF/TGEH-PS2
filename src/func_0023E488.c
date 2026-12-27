#include "common.h"

typedef struct { char pad0[0x20]; u16 flags; } Node_23E488;
typedef struct { char pad0[0x2C]; s32 model; } Obj_23E488;
extern Obj_23E488 *D_00320058;
extern s32 D_00327A98;
extern s32 D_00338950, D_00338954, D_00338958, D_0033895C, D_00338960;
extern s32 D_00338964, D_00338968, D_0033896C, D_00338970, D_00338974;
extern char D_002F6D80[], D_002F6D90[], D_002F6DA0[], D_002F6DB0[], D_002F6DC0[];
extern char D_002F6DD8[], D_002F6DE8[], D_002F6DF8[], D_002F6E08[], D_002F6E18[];
Node_23E488 *func_00275660(s32, char *, s32);
void func_002756A8(Node_23E488 *, s32);

#define GETV(name) (func_00275660(D_00320058->model, name, 0)->flags & 1)
#define SETV(name, v) func_002756A8(func_00275660(D_00320058->model, name, 0), v)

void func_0023E488(s32 enable)
{
    if (D_00327A98 == 7) {
        if (enable) {
            D_00338950 = GETV(D_002F6D80);
            D_00338954 = GETV(D_002F6D90);
            D_00338958 = GETV(D_002F6DA0);
            D_0033895C = GETV(D_002F6DB0);
            D_00338960 = GETV(D_002F6DC0);
            D_00338964 = GETV(D_002F6DD8);
            D_00338968 = GETV(D_002F6DE8);
            D_0033896C = GETV(D_002F6DF8);
            D_00338970 = GETV(D_002F6E08);
            D_00338974 = GETV(D_002F6E18);
            SETV(D_002F6D80, 1);
            SETV(D_002F6D90, 1);
            SETV(D_002F6DA0, 1);
            SETV(D_002F6DB0, 1);
            SETV(D_002F6DC0, 1);
            SETV(D_002F6DD8, 1);
            SETV(D_002F6DE8, 1);
            SETV(D_002F6DF8, 1);
            SETV(D_002F6E08, 1);
            SETV(D_002F6E18, 1);
        } else {
            if (D_00338950) SETV(D_002F6D80, 0);
            if (D_00338954) SETV(D_002F6D90, 0);
            if (D_00338958) SETV(D_002F6DA0, 0);
            if (D_0033895C) SETV(D_002F6DB0, 0);
            if (D_00338960) SETV(D_002F6DC0, 0);
            if (D_00338964) SETV(D_002F6DD8, 0);
            if (D_00338968) SETV(D_002F6DE8, 0);
            if (D_0033896C) SETV(D_002F6DF8, 0);
            if (D_00338970) SETV(D_002F6E08, 0);
            if (D_00338974) SETV(D_002F6E18, 0);
        }
    }
}
