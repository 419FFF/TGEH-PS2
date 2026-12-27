#include "common.h"

typedef struct { char pad[0x2A]; u16 ref; } Res_24E898;
typedef struct { void *name; f32 a, b, c; } Info_24E898;
extern s32 D_00338E58;
extern Res_24E898 *D_00338E44;
extern s32 D_00338E48;
extern s32 D_00338E40;
extern void *D_00338E80[];
extern char D_00338ED0[];
extern f32 D_002DC7C4;
extern s32 D_00327A88;
extern void func_0024E368(void);
extern void func_0024E720(void);
extern void func_00256950(void *, s32, f32, f32, s32, s32);
extern s32 func_002571C0(void *);
extern s32 func_0025D5A8(void *);
extern void *func_00262A00(void *, s32);
extern void func_00274768(s32, s32, s32);
extern void func_00274ED8(s32, f32 *, s32);
extern s32 func_0027ADE8(char *);
extern void func_0027AEC0(s32, s32, Info_24E898 *);
extern void func_0027B150(s32, f32);
extern void func_0027B4D0(s32, s32, f32);
extern s32 func_0027B798(s32);
extern void func_0028C990(f32 *);
extern void func_002A8D28(s32);
extern s32 func_002A92E0(s32);
extern void func_002C5700(void *, s32, s32);

void func_0024E898(void) {
    u32 i;
    Info_24E898 info;
    f32 mat[16];

    switch (D_00338E58) {
    case 0:
    case 3:
    case 4:
        break;
    case 1:
        if (D_00338E44) {
            if (!func_00262A00(D_00338E44, 0))
                return;
            D_00338E44->ref--;
        }
        if (D_00338E48 && func_002A92E0(D_00338E48) == 4)
            return;
        for (i = 0; i < 3; i++) {
            if (D_00338E80[i] && !func_0025D5A8(D_00338E80[i]))
                break;
        }
        if (i < 3)
            return;
        if (D_00338E44) {
            D_00338E40 = func_0027ADE8("Speech");
            func_0028C990(mat);
            mat[12] = 0.0f;
            mat[13] = 0.0f;
            mat[14] = 100.0f;
            func_00274ED8(D_00338E40, mat, 0);
            func_002C5700(&info, 0, sizeof(info));
            info.name = D_00338ED0;
            info.a = 1.0f;
            info.c = 1000000.0f;
            info.b = 1000000.0f;
            func_0027AEC0(D_00338E40, 0, &info);
            func_0027B150(D_00338E40, D_002DC7C4);
            func_00274768(D_00327A88, D_00338E40, 8);
            func_0027B4D0(D_00338E40, 0, 1.0f);
        }
        if (D_00338E48)
            func_002A8D28(D_00338E48);
        for (i = 0; i < 3; i++) {
            if (D_00338E80[i])
                func_00256950(D_00338E80[i], 1, 24.0f, 0.0f, 0, 0xFFFF);
        }
        D_00338E58 = 2;
        break;
    case 2:
        func_0024E720();
        if (D_00338E48) {
            if (func_002A92E0(D_00338E48) != 1)
                return;
        } else if (D_00338E40) {
            if (func_0027B798(D_00338E40) == 2)
                return;
        } else if (D_00338E80[0] && func_002571C0(D_00338E80[0])) {
            return;
        }
        func_0024E368();
        break;
    }
}
