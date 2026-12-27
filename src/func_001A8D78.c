#include "common.h"

typedef struct { char pad[0x70]; float x, y, z, w; } V_1A8D78;
typedef struct { char pad[0x2C]; V_1A8D78 *unk2C; char pad2[0x68]; void *unk98; } O_1A8D78;
typedef struct { char pad[4]; float x, y, z; } P_1A8D78;
typedef struct { char pad[0x54]; char unk54[0x128]; P_1A8D78 *unk17C; } T_1A8D78;
typedef struct { char pad[0x30]; float x, y, z; } M_1A8D78;
extern char D_002EC508[];
extern char D_002EC520[];
extern char D_002EC540[];
extern O_1A8D78 *func_001C8738(char *);
extern s32 func_00259C20(void *, char *);
extern void func_00259CD8(void *, s32, float *);
extern void func_0025E7B0(void *, float);
extern void func_00260968(void *);
extern void func_00274ED8(void *, float *, s32);
extern float func_0028BD08(void *, void *);

void func_001A8D78(T_1A8D78 *arg0, s32 arg1, M_1A8D78 *arg2) {
    float mat[16] __attribute__((aligned(16)));
    P_1A8D78 *p;
    O_1A8D78 *pinky;
    O_1A8D78 *sweat;
    s32 idx;

    func_00260968(arg0);
    p = arg0->unk17C;
    pinky = func_001C8738(D_002EC508);
    sweat = func_001C8738(D_002EC520);
    if (pinky == 0) {
        func_0025E7B0(arg0->unk54, 0.0f);
        return;
    }
    if (sweat != 0) {
        idx = func_00259C20(pinky->unk98, D_002EC540);
        if (idx != -1) {
            func_00259CD8(pinky->unk98, idx, mat);
            mat[12] += pinky->unk2C->x;
            mat[13] += pinky->unk2C->y;
            mat[14] += pinky->unk2C->z;
            mat[15] += pinky->unk2C->w;
            func_00274ED8(sweat->unk2C, mat, 1);
        }
        func_0025E7B0(arg0->unk54, func_0028BD08(&p->x, &arg2->x));
        p->x = arg2->x;
        p->y = arg2->y;
        p->z = arg2->z;
    }
}
