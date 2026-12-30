#include "common.h"

typedef struct {float r,g,b,a;} Color;
typedef struct {short pad[8],pressed,extra[3];} Button;
typedef struct {int pad[4];Button *buttons;} Pad;
extern Pad *func_001E2078(void);
extern void func_002693D0(float,float,float,float),func_00269400(float,float),func_00269420(float,float,float,float),func_002695A8(float),func_002695B8(float),func_002695D0(float,float),func_001D54E8(float);
extern s32 D_002DAC50;
extern s32 D_002DACCC;
extern Color D_002EDB28;
extern char D_002EDB38;
extern char D_002EDB50;
extern char D_002EDB58;
extern char D_002EDB60;
extern char D_002EDB70;
extern char D_002EDB80;
extern char D_002EDB88;
extern char D_002EDB90;
extern char D_002EDB98;
extern char D_002EDBA0;
extern s32 D_00327A4C;
extern s32 D_00327A5C;
extern s32 D_00327A60;
extern f32 D_00343700;

extern void func_00250D30(void),func_00250D38(void),func_00288C08(char*),func_00288690(char*,char*),func_00288700(char*),func_002693B0(int),func_00269370(int),func_00269470(int,int),func_00269448(int,int,int,int),func_00176858(int),func_00283438(Color*,int),func_0026AB40(char*,...),func_001766E8(void),func_002836C8(void),func_00283680(void);
void func_001D5620(void) {
    f32 var_f15;
    f32 var_f15_2;
    f32 var_f15_3;
    f32 var_f15_4;
    f32 var_f15_5;
    f32 var_f21;
    s32 temp_23;
    Button *temp_4;
    Color sp;
    s32 var_18;
    s32 var_22;
    s32 var_2;
    u32 var_17;

    if (D_002DAC50 != 0) {
        sp=D_002EDB28;
        func_001E2078();
        var_22 = 1;
        func_00250D30();
        var_f21 = 1.0f;
        func_00288690(&D_002EDB38, &D_002EDB50);
        var_17 = 0;
        var_18 = 0;
        func_00288C08(&D_002EDB58);
        temp_23 = func_00269208(&D_002EDB60);
        func_00288C08(&D_002EDB50);
        func_00250D38();
        func_002693B0(temp_23);
        func_00269470(4, 5);
        func_00269448(1, 1, 1, 0);
        func_002695A8(0.5f);
        func_002695B8(0.5f);
        func_002695D0(1.5f, 1.5f);
        func_00176858(1);
        D_00343700 = 0.0f;
        do {
            if (var_18 == 2) {
                temp_4 = func_001E2078()->buttons;
                if (temp_4[D_00327A5C].pressed != 0) {
                    if(var_17) var_17--;
                }
                if (temp_4[D_00327A60].pressed != 0) {
                    if(var_17 < 4) var_17++;
                }
                if (temp_4[D_00327A4C].pressed != 0) {
                    var_f21 = 0.0f;
                    var_18 = 1;
                }
            }
            func_00283438(&sp, 0);
            func_002693D0(0, 0, 640.0f, 480.0f);
            func_00269400(320.0f, 80.0f);
            func_00269420(1.0f, 1.0f, 1.0f, 1.0f);
            func_0026AB40(&D_002EDB70);
            func_00269420(1,1,1,var_17==0 ? 1.0f : 0.25f);
            func_00269400(320.0f, 180.0f);
            func_0026AB40(&D_002EDB80);
            func_00269420(1,1,1,var_17==1 ? 1.0f : 0.25f);
            func_00269400(320.0f, 230.0f);
            func_0026AB40(&D_002EDB88);
            func_00269420(1,1,1,var_17==2 ? 1.0f : 0.25f);
            func_00269400(320.0f, 280.0f);
            func_0026AB40(&D_002EDB90);
            func_00269420(1,1,1,var_17==3 ? 1.0f : 0.25f);
            func_00269400(320.0f, 330.0f);
            func_0026AB40(&D_002EDB98);
            func_00269420(1,1,1,var_17==4 ? 1.0f : 0.25f);
            func_00269400(320.0f, 380.0f);
            func_0026AB40(&D_002EDBA0);
            if (var_18 == 0) {
                var_f21 -= 0.05f;
                if (var_f21 < 0.0f) {
                    var_f21 = 0.0f;
                    var_18 = 2;
                }
                func_001D54E8(var_f21);
            } else if (var_18 == 1) {
                var_f21 += 0.05f;
                if (var_f21 > 1.0f) {
                    var_f21 = 1.0f;
                    var_22 = 0;
                }
                func_001D54E8(var_f21);
            }
            func_001766E8();
            D_00343700 += 0.016666668f;
            func_002836C8();
        } while (var_22 != 0);
        func_00176858(0);
        func_002693D0(0, 0, 640.0f, 480.0f);
        func_00250D30();
        func_00269370(temp_23);
        func_00288700(&D_002EDB50);
        func_00250D38();
        func_00283680();
        switch (var_17) {
        case 0: D_002DACCC=0; break;
        case 1: D_002DACCC=1; break;
        case 2: D_002DACCC=2; break;
        case 3: D_002DACCC=3; break;
        case 4: D_002DACCC=4; break;
        }
    }
}
