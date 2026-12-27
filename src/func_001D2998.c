#include "common.h"

typedef struct { char pad[0x84]; float volume; int handle; } Snd1D29;
extern Snd1D29 D_003261F0;
extern void func_0024DC68(int, float);
extern void func_0024D2C0(int, int);

void func_001D31F0(char *p, float a, float b) {
    *(float *)(p + 8) = a;
    *(float *)(p + 0xC) = b;
}
void func_001D31D8(char *p, float a, float b, float c, float d) {
    *(float *)(p + 0x18) = a;
    *(float *)(p + 0x20) = b;
    *(float *)(p + 0x1C) = c;
    *(float *)(p + 0x24) = d;
}
void func_001D2998(void) {
    D_003261F0.volume = 0.0f;
    func_0024DC68(D_003261F0.handle, D_003261F0.volume);
    func_0024D2C0(D_003261F0.handle, 1);
}
void func_001D2960(float x) {
    D_003261F0.volume = x;
    func_0024DC68(D_003261F0.handle, x / 100.0f);
}
