#include "common.h"

typedef struct { char pad0[4]; void *obj; char pad8[0x88]; } Part_214B50;
typedef struct { char pad0[4]; u32 frames; } Anim_214B50;
typedef struct { char d[16]; } __attribute__((aligned(16))) Vec_214B50;
typedef struct {
    char pad0[0x254];
    s32 unk254;
    char pad258[8];
    char unk260[0x30];
    char unk290[0x40];
    char unk2D0[0x1CF0];
    Part_214B50 parts[20];
    char pad2B00_[0x2B00 - 0x1FC0 - 20 * 0x90];
    f32 duration;
    char pad2B04[4];
    f32 unk2B08;
    f32 unk2B0C;
    Anim_214B50 *anim;
    char pad2B14[0x14];
    f32 start;
} Data_214B50;

extern Data_214B50 D_0032F990;
extern f32 D_0031BDAC;
void func_00212E00(void *, s32);
void func_002756A8(void *, s32);
void func_00275860(void *, f32, void *, s32);
void func_0028BAC8(void *, void *, void *);
void func_0028BB50(void *, void *);

#define MAX_214B50(a, b) ((a) < (b) ? (b) : (a))

s32 func_00214B50(void) {
    Vec_214B50 a;
    Vec_214B50 b;
    Data_214B50 *data = &D_0032F990;
    Part_214B50 *part = data->parts;
    f32 time;
    f32 frame;
    u32 n;
    u32 i;
    f32 left;

    time = D_0031BDAC - data->start + data->unk2B08;
    frame = time / data->duration * data->anim->frames;
    frame = MAX_214B50(frame + -0.5f, 0.0f);
    func_00275860((char *)data->anim + 4, 0.0f, &a, 0);
    func_00275860((char *)data->anim + 4, frame, &b, 0);
    func_0028BB50(&b, &a);
    func_0028BAC8(data->unk290, data->unk2D0, &b);
    func_00212E00(data->unk260, data->unk254);
    n = data->unk2B0C / 1000.0f * 20.0f + 0.99f;
    for (i = 0; i < n; i++) {
        func_002756A8(part->obj, 1);
        part++;
    }
    for (i = n; i < 20; i++) {
        func_002756A8(part->obj, 0);
        part++;
    }
    left = data->duration - time;
    if (left < 15.0f) {
        return left - (f32)(s32)left < 0.2f ? 1 : 0;
    }
    return 0;
}
