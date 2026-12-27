#include "common.h"

typedef struct { char pad[0x2A]; u16 refs; } Tex27C240;
typedef struct {
    char pad0[0xE0]; s32 unkE0; Tex27C240 *tex[4]; char unkF4[8]; s32 pal[4]; char pad10C[0x14];
    s32 unk120; char pad124[0x28]; s32 unk14C; s32 unk150; s32 unk154; s32 unk158;
} Obj27C240;
typedef struct { f32 m[4][4]; } Mtx27C240 __attribute__((aligned(16)));
extern s32 D_003436C0[];
extern void func_002568B0(s32, Obj27C240 *, void *);
extern s32 func_00262A00(Tex27C240 *, s32);
extern void func_002771A0(Obj27C240 *, void *);
extern void func_002839D8(void *);
extern void func_0028C990(void *);
extern void func_002A8278(s32, s32, s32, s32);
extern void func_002AAA48(void *);

void func_0027C240(Obj27C240 *self, void *mtx, s32 flag) {
    Mtx27C240 local;
    u32 i;

    if (self->unk14C != 0) {
        if (flag == 0) {
            if (self->unk120 != 0) {
                func_002771A0(self, mtx);
                return;
            }
        } else {
            if (self->unk120 == 0) {
                return;
            }
        }
        func_0028C990(&local);
        if (self->unk154 & 8) {
            if (self->unk158 != 0) {
                func_002568B0(self->unk158, self, mtx);
            }
            func_002839D8(&local);
        } else {
            if (self->unk158 != 0) {
                func_002568B0(self->unk158, self, &local);
            }
            func_002839D8(mtx);
        }
        for (i = 0; i < 4; i++) {
            if (self->tex[i] != 0) {
                self->pal[i] = func_00262A00(self->tex[i], 0);
            } else {
                self->pal[i] = 0;
            }
        }
        func_002AAA48(self->unkF4);
        for (i = 0; i < 4; i++) {
            if (self->tex[i] != 0) {
                self->tex[i]->refs--;
            }
        }
        D_003436C0[3]++;
        func_002A8278(self->unkE0, self->unk14C, self->unk154, self->unk150);
    }
}
