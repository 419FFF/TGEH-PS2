#include "common.h"

s32 func_00275660(s32, char *, s32);
void func_00275280(s32, f32 *);
void func_00213000(s32, f32 *);
void func_002C6228(char *, char *, ...);
extern char D_002F3B68[];

static inline void copy16_213170(f32 *d, f32 *s) {
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
    d[4] = s[4]; d[5] = s[5]; d[6] = s[6]; d[7] = s[7];
    d[8] = s[8]; d[9] = s[9]; d[10] = s[10]; d[11] = s[11];
    d[12] = s[12]; d[13] = s[13]; d[14] = s[14]; d[15] = s[15];
}

void func_00213170(s32 **arg0, char *name, u8 *out) {
    char error[256];
    f32 local[16];
    s32 obj = func_00275660((*arg0)[0x2C / 4], name, 0x18);

    if (obj != 0) {
        f32 *m;
        *(s32 *)(out + 4) = obj;
        func_00275280(obj, local);
        m = (f32 *)(out + 0x10);
        func_00213000(obj, m);
        copy16_213170((f32 *)(out + 0x50), m);
    } else {
        func_002C6228(error, D_002F3B68, name);
    }
}
