#include "common.h"

extern s32 D_002DA2F8;
extern s32 D_0030D240, D_0030D244;
extern f32 D_0030D128[];
extern void func_00177D48(f32 *colour, f32 *rect);

void func_0017F828(s32 show) {
    f32 rect[4];
    f32 colour[4] = { 1.0f, 1.0f, 1.0f, 1.0f };
    f32 thickness = 3.0f;

    if (D_002DA2F8) {
        f32 edge;

        if (D_0030D240 != D_0030D244)
            colour[3] = 1.0f - D_0030D128[0];
        else
            colour[3] = D_0030D128[0];

        edge = 20.0f + thickness;

        rect[0] = 20.0f;
        rect[1] = 20.0f;
        rect[2] = 40.0f;
        rect[3] = edge;
        func_00177D48(colour, rect);
        rect[0] = 20.0f;
        rect[1] = 20.0f;
        rect[2] = edge;
        rect[3] = 40.0f;
        func_00177D48(colour, rect);
        rect[0] = 600.0f;
        rect[1] = 20.0f;
        rect[2] = 620.0f;
        rect[3] = edge;
        func_00177D48(colour, rect);
        rect[0] = 640.0f - edge;
        rect[1] = 20.0f;
        rect[2] = 620.0f;
        rect[3] = 40.0f;
        func_00177D48(colour, rect);
        rect[0] = 20.0f;
        rect[1] = 480.0f - edge;
        rect[2] = 40.0f;
        rect[3] = 460.0f;
        func_00177D48(colour, rect);
        rect[0] = 20.0f;
        rect[1] = 460.0f;
        rect[2] = edge;
        rect[3] = 440.0f;
        func_00177D48(colour, rect);
        rect[0] = 600.0f;
        rect[1] = 480.0f - edge;
        rect[2] = 620.0f;
        rect[3] = 460.0f;
        func_00177D48(colour, rect);
        rect[0] = 640.0f - edge;
        rect[1] = 440.0f;
        rect[2] = 620.0f;
        rect[3] = 460.0f;
        func_00177D48(colour, rect);
    }
    D_002DA2F8 = show;
}
