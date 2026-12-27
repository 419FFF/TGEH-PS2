#include "common.h"

typedef struct { char pad[0x28]; } Obj1F9;
typedef struct {
    int state;
    int pad4;
    int flags;
    char padC[0xA8 - 0xC];
    float xA8;
    float xAC;
    char padB0[0xB6C - 0xB0];
    int xB6C;
    char padB70[0xE60 - 0xB70];
    int xE60;
    char padE64[0x1194 - 0xE64];
    int x1194;
    Obj1F9 obj1;
    Obj1F9 obj2;
    char pad11E8[4];
    float x11EC;
    float x11F0;
    float x11F4;
} S1F9;
typedef struct { float x0, y0, x1, y1; } R1F9;
extern S1F9 D_00328EC0;
extern int D_00338F28;
extern int D_0031BF20;
extern float D_003436FC;
extern char D_002F2530[];
void func_001CEA88(float);
void func_001CFF60(int, int, float);
void func_001D31F0(Obj1F9 *, float, float);
void func_001D3208(Obj1F9 *);
int func_001E1720(char *);
void func_0024F8D0(int);
void func_0024F8E0(int, R1F9 *, int, unsigned int);
void func_002505C0(void);
void func_00269400(float, float);
void func_0026AB40(int);

void func_001F9A48(void)
{
    R1F9 r;
    float x, y, t, u;

    func_001CEA88(1.7f);
    if (D_00328EC0.state == 6) {
        if (D_00328EC0.flags & 4) {
            D_00338F28 = 1;
            r.x0 = 305.0f;
            r.y0 = 108.0f;
            r.x1 = 335.0f;
            r.y1 = 134.0f;
            func_0024F8E0(0, &r, 99, 0xFFFFFFFF);
            func_0024F8D0(0);
            func_002505C0();
        }
        if (D_00328EC0.flags & 2) {
            func_00269400(320.0f, 160.0f);
            func_0026AB40(func_001E1720(D_002F2530));
        }
    }
    if (D_0031BF20 != 2) {
        func_001CFF60(0x3B, 1, D_00328EC0.x11EC);
        t = D_003436FC;
        u = 1.0f - t;
        y = D_00328EC0.xAC * t;
        x = D_00328EC0.xA8 * t;
        y += D_00328EC0.x11F4 * u;
        x += D_00328EC0.x11F0 * u;
        y = -y;
        x *= 320.0f;
        y *= 240.0f;
        x *= 0.8f;
        y *= 0.8f;
        x += 320.0f;
        y += 240.0f;
        func_001D31F0(&D_00328EC0.obj1, x, y);
        func_001D31F0(&D_00328EC0.obj2, x, y);
        D_00328EC0.x1194 = D_00328EC0.xB6C;
        if (D_00328EC0.xE60) {
            func_001D3208(&D_00328EC0.obj1);
            if (D_00328EC0.x1194) {
                func_001D3208(&D_00328EC0.obj2);
            }
        }
    }
}
