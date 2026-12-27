#include "common.h"

typedef struct {
    u8 pad0[0x48];
    f32 pos[3];
    f32 radius;
    f32 height;
} Obj_001E98B0;

extern s32 D_002DADF4[];
extern char D_002F1160[];
extern char D_002F1178[];
extern s32 D_00320058[];
extern u8 D_00324528[];
extern s32 D_00327E7C[];

extern Obj_001E98B0 *func_001C8808(s32, char *);
extern void func_00275280(s32, f32 *);
extern void func_0028BC30(f32 *, f32 *, f32 *);
extern void func_0028D898(f32 *, f32 *, Obj_001E98B0 *);
extern void func_0013E550(s32);
extern s32 func_001C8008(char *);
extern void func_0013FEA8(s32, f32 *);
extern void func_001D2608(s32);
extern void func_001E9270(void);

static inline f32 absf_local(f32 x) {
    return x >= 0.0f ? x : -x;
}

void func_001E98B0(void) {
    f32 mtx[16];
    f32 delta[4];
    f32 local[4];

    if (D_002DADF4[0] == 0) {
        Obj_001E98B0 *obj;

        obj = func_001C8808(D_00320058[0], D_002F1160);
        func_00275280(*(s32 *)(D_0031BEB4.unk0 + 0x2C), mtx);
        mtx[13] -= 100.0f;
        func_0028BC30(delta, &mtx[12], obj->pos);
        func_0028D898(local, delta, obj);
        if (local[0] * local[0] + local[2] * local[2] < obj->radius * obj->radius) {
            if (absf_local(local[1]) < obj->height) {
                D_002DADF4[0]++;
            }
        }
    } else {
        D_002DADF4[0]++;
        func_0013E550(1);
        if (D_002DADF4[0] == 0x19) {
            s32 n;

            func_0013E550(0);
            n = D_00324528[0x1064];
            mtx[0] = 0.0f;
            mtx[1] = 0.0f;
            mtx[2] = 0.0f;
            D_002DADF4[0] = 0;
            func_0013FEA8(func_001C8008(D_002F1178), mtx);
            func_001D2608(n - 1);
            if (D_00327E7C[0] == 1 || D_00327E7C[0] == 4 || D_00327E7C[0] == 7) {
                func_001E9270();
            }
            if (D_00324528[0x1064] == 0) {
                *(s32 *)(*(s32 *)(D_0031BEB4.unk0 + 0x110) + 0x1A0) = 1;
            }
        }
    }
}
