#include "common.h"

typedef struct { f32 v[4]; } C2505C0;
typedef struct { char c; f32 x, y, w, h; u32 color; } E2505C0;
typedef struct { char p0[0x2A]; u16 refs; } T2505C0;
extern C2505C0 D_002F8E80;
extern s32 D_00338F28[];
extern E2505C0 D_00339058[];
extern T2505C0 *D_003390A0[];
void func_002C5700(void *, s32, s32);
s32 func_00262A00(T2505C0 *, s32);
void func_002AAA48(s32 *);
void func_0027BC00(f32 *, f32 *, f32 *, f32, f32, f32, f32, f32);

void func_002505C0(void) {
    C2505C0 color = D_002F8E80;
    f32 uv[4];
    s32 p[21];
    s32 i;

    func_002C5700(p, 0, sizeof(p));
    p[0] = 2;
    p[1] = 2;
    p[2] = func_00262A00(D_003390A0[0], 0);
    p[6] = 3;
    p[10] = 4;
    p[11] = 5;
    p[18] = 6;
    p[19] = 2;
    p[12] = 0;
    p[17] = 0;
    for (i = 0; i < D_00338F28[0]; i++) {
        func_002AAA48(p);
        switch ((signed char)(D_00339058[i].c - 'A')) {
        case 'A' - 'A':
        case 'a' - 'A':
            uv[0] = 0.75f; uv[1] = 0.0f; uv[2] = 1.0f; uv[3] = 0.25f;
            break;
        case 'C' - 'A':
        case 'c' - 'A':
            uv[0] = 0.25f; uv[1] = 0.0f; uv[2] = 0.5f; uv[3] = 0.25f;
            break;
        case 'J' - 'A':
        case 'j' - 'A':
            uv[0] = 0.0f; uv[1] = 0.0f; uv[2] = 0.25f; uv[3] = 0.25f;
            break;
        case 'S' - 'A':
        case 's' - 'A':
            uv[0] = 0.5f; uv[1] = 0.0f; uv[2] = 0.75f; uv[3] = 0.25f;
            break;
        case 'V' - 'A':
        case 'v' - 'A':
            uv[0] = 0.0f; uv[1] = 0.25f; uv[2] = 0.5f; uv[3] = 0.5f;
            break;
        case 'M' - 'A':
        case 'm' - 'A':
            uv[0] = 0.5f; uv[1] = 0.25f; uv[2] = 1.0f; uv[3] = 0.5f;
            break;
        }
        color.v[3] = (f32)(D_00339058[i].color & 0xFF) / 255.0f;
        func_0027BC00(&uv[0], &uv[2], color.v, D_00339058[i].x, D_00339058[i].y, D_00339058[i].w, D_00339058[i].h + 10.0f, 1.0f);
    }
    D_003390A0[0]->refs--;
}
