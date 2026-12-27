#include "common.h"

extern s32 D_00328C48[];
extern f32 D_00328C68[];
void func_001F34B0(s32 arg0) {
    s32 i;
    for (i = 0; i < 8; i++) {
        if (D_00328C48[i] == 0) {
            D_00328C48[i] = arg0;
            D_00328C68[i] = 1.0f;
        }
    }
}
extern void func_001D31A8(void *);
extern char D_0032CA78[];
void func_002080E8(void) {
    func_001D31A8(D_0032CA78);
    func_001D31A8(D_0032CA78 + 0x28);
}
extern s32 func_002C7DC8(s32, const char *);
extern const char D_002F36D0[];
s32 func_002083F0(char *obj) {
    char *p;
    if (obj != 0 && (p = *(char **)(obj + 0x7C)) != 0 && func_002C7DC8(*(s32 *)(p + 0xC), D_002F36D0) == 0) {
        return 0;
    }
    return 1;
}
extern s32 D_0032EC70[];
extern char D_0032F840[];
extern void func_00275280(s32, void *);
extern void func_0028D5A8(f32 *, void *);
extern void func_0028BAC8(void *, void *, f32 *);
void func_002115E8(void *arg0) {
    s32 m[16];
    f32 v[4];
    func_00275280(D_0032EC70[4], m);
    v[0] = 0.0f;
    v[1] = -280.0f;
    v[2] = -120.0f;
    func_0028D5A8(v, D_0032F840);
    func_0028BAC8(arg0, (char *)D_0032EC70 + 0x190, v);
}
