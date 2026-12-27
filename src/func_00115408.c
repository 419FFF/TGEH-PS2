#include "common.h"

void func_00115208(void *, void *, void *, f32);
void func_00115398(void *, void *, void *, void *, f32);
void func_0028C0A0(void *);
void func_0028C4B8(void *, void *, void *);
typedef struct { char p[0x10]; } V_115408;

void func_00115408(V_115408 *arg0, void *arg1, void *arg2, f32 dt) {
    func_00115208(&arg0[0], &arg0[0], arg2, dt);
    func_00115208(&arg0[1], &arg0[1], arg2, dt);
    func_0028C4B8(&arg0[2], &arg0[0], &arg0[1]);
    func_0028C0A0(&arg0[2]);
    func_00115398(&arg0[3], &arg0[3], arg1, arg2, dt);
}
