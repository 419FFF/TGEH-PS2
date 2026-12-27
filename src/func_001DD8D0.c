#include "common.h"

extern char D_002EED78[];
extern char D_002EED80[];
extern s32 D_00327978;
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
void func_00176858(s32);
void func_00269400(f32, f32);
void func_00269448(s32, s32, s32, s32);
void func_002695A8(f32);
void func_002695B8(f32);
void func_0026AB40(const char *, ...);
f32 func_0026ABA0(const char *);
f32 func_0026AC50(const char *);

void func_001DD8D0(const char *title, const char *first, const char *second, const char *third)
{
    char line[512];
    f32 width[5];
    f32 height[4];

    func_002695A8(0.9f);
    func_002695B8(0.9f);
    if (title)
        height[0] = func_0026AC50(title);
    else
        height[0] = 0.0f;
    if (first)
        height[1] = func_0026AC50(first);
    else
        height[1] = 0.0f;
    height[2] = (260.0f - height[0] + height[1]) / 3.0f;
    height[3] = height[0] + height[1] + height[2];
    if (title)
        width[0] = func_0026ABA0(title);
    else
        width[0] = 0.0f;
    if (first)
        width[1] = func_0026ABA0(first);
    else
        width[1] = 0.0f;
    if (second)
        width[2] = func_0026ABA0(second);
    else
        width[2] = 0.0f;
    if (third)
        width[3] = func_0026ABA0(third);
    else
        width[3] = 0.0f;

    if (first)
        strcpy(line, first);
    if (second) {
        strcat(line, D_002EED78);
        strcat(line, second);
        width[2] += func_0026ABA0(D_002EED78);
    }
    if (third) {
        strcat(line, D_002EED78);
        strcat(line, third);
        width[3] += func_0026ABA0(D_002EED78);
    }
    width[4] = func_0026ABA0(line);

    func_00269448(1, 1, 1, 0);
    if (!first && !second && !third)
        func_00269400(190.0f, 240.0f);
    else
        func_00269400(190.0f, 240.0f - height[3] * 0.5f + height[0] * 0.5f);
    func_0026AB40(title);

    if (first) {
        func_00269448(0, 1, 1, 0);
        func_00269400(190.0f - width[4] * 0.5f, 240.0f + height[3] * 0.5f - height[1] * 0.5f);
        if (D_00327978 == 0)
            func_00176858(1);
        func_0026AB40(D_002EED80, first);
        func_00176858(0);
    }
    if (second) {
        func_00269448(0, 1, 1, 0);
        func_00269400(190.0f - width[4] * 0.5f + width[1], 240.0f + height[3] * 0.5f - height[1] * 0.5f);
        func_0026AB40(D_002EED78);
        func_00269448(0, 1, 1, 0);
        func_00269400(190.0f - width[4] * 0.5f + width[1] + func_0026ABA0(D_002EED78), 240.0f + height[3] * 0.5f - height[1] * 0.5f);
        if (D_00327978 == 1)
            func_00176858(1);
        func_0026AB40(D_002EED80, second);
        func_00176858(0);
    }
    if (third) {
        func_00269448(0, 1, 1, 0);
        func_00269400(190.0f - width[4] * 0.5f + width[1] + width[2], 240.0f + height[3] * 0.5f - height[1] * 0.5f);
        func_0026AB40(D_002EED78);
        func_00269448(0, 1, 1, 0);
        func_00269400(190.0f - width[4] * 0.5f + width[1] + func_0026ABA0(D_002EED78) + width[2], 240.0f + height[3] * 0.5f - height[1] * 0.5f);
        if (D_00327978 == 2)
            func_00176858(1);
        func_0026AB40(D_002EED80, third);
        func_00176858(0);
    }
    func_002695A8(0.9f);
    func_002695B8(0.9f);
}
