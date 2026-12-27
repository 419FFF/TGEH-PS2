#include "common.h"

extern s32 D_00326B40, D_00326B44, D_00326B48;
extern char D_002ED810[], D_002ED820[], D_002ED828[], D_002ED830[], D_002ED840[], D_002ED850[], D_002ED858[], D_002ED868[], D_002ED878[];
extern s32 D_00326CA0[], D_00326CD0[];
extern void func_001D4698(s32);
extern void func_002309E0(char *);
extern void func_002C5700(void *, s32, s32);
extern void func_002780F8(void *, s32);
extern void func_001D4138(void *, f32, f32, f32, f32);
extern void func_001D4428(void);
extern char *func_001E1720(char *);
extern void func_001D42F8(char *, f32, f32, f32);
extern void func_001D4200(char *);
extern void func_002C6228(char *, const char *, ...);
extern f32 func_0026AC50(char *);
extern void func_00167EA0(s32, f32);
extern void func_0017AD80(void);
extern void func_001C4618(void);
extern void func_00174F20(void);
extern void func_00278128(void);

void func_001D4780(void) {
    char text[128];
    f32 color[4];

    switch (D_00326B40) {
    case 0:
        D_00326B44 = 1;
        func_001D4698(1);
        return;
    case 1:
        func_002309E0(D_002ED810);
        D_00326B44 = 2;
        func_001D4698(2);
        return;
    case 2:
        func_002309E0(D_002ED820);
        D_00326B44 = 3;
        func_001D4698(3);
        return;
    case 5:
        func_002309E0(D_002ED828);
        D_00326B44 = 9;
        func_001D4698(9);
        return;
    }
    func_002C5700(color, 0, 16);
    color[3] = 1.0f;
    func_002780F8(color, 0);
    switch (D_00326B40) {
    case 3:
        func_001D4138(D_00326CA0, 0.0f, 0.0f, 640.0f, 480.0f);
        break;
    case 4:
        func_001D4428();
        break;
    case 6:
        func_001D4138(D_00326CD0, 0.0f, 0.0f, 640.0f, 480.0f);
        func_001D42F8(func_001E1720(D_002ED830), 40.0f, 340.0f, 1.0f);
        break;
    case 7:
        func_001D4200(D_002ED840);
        break;
    case 12:
    case 13:
    case 14:
    case 16:
    case 17:
        func_002C6228(text, D_002ED850, func_001E1720(D_002ED858), func_001E1720(D_002ED868));
        func_001D4200(text);
        func_00167EA0(D_00326B48, func_0026AC50(D_002ED878) * 2.5f + 200.0f);
        break;
    case 10:
        func_0017AD80();
        break;
    }
    func_001C4618();
    func_00174F20();
    func_00278128();
}
