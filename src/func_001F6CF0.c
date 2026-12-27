#include "common.h"

typedef struct { f32 x, y, z; } V_6CF0;
typedef struct { V_6CF0 right; f32 w0; V_6CF0 up; f32 w1; V_6CF0 at; f32 w2; V_6CF0 pos; f32 w3; } M_6CF0;
typedef struct { f32 x, y, z, w; } V4_6CF0;
typedef struct { char pad0[0x2C]; s32 unk2C; char pad30[0x68]; s32 unk98; } O_6CF0;
extern s32 D_00328DD8;
extern s32 D_00320058;
extern s32 D_00327A88;
extern O_6CF0 *D_00328DB0;
extern V4_6CF0 D_00328DB8;
extern V4_6CF0 D_00328DC8;
extern char D_002F2230[];
extern char D_002F22B0[];
char *func_001C8758(s32, char *);
O_6CF0 *func_001C8008(char *);
void func_00275280(s32, M_6CF0 *);
void func_0028C990(M_6CF0 *);
void func_0028E6D8(M_6CF0 *, void *, void *, f32);
void func_00274ED8(s32, M_6CF0 *, s32);
void func_002751D8(s32);
void func_00259CD8(s32, s32, M_6CF0 *);
void func_0028D020(M_6CF0 *, M_6CF0 *);
void func_0028C328(void *, f32);
void func_0028BA40(void *, void *);
void func_0028C3A8(void *, void *, f32);

void func_001F6CF0(void) {
    M_6CF0 cam;
    M_6CF0 bone;
    V4_6CF0 offset;

    if (D_00328DD8 != 0) {
        char *target = func_001C8758(D_00320058, D_002F22B0);
        V_6CF0 *p;

        func_00275280(*(s32 *)((char *)D_0031BEB4.unk0 + 0x2C), &bone);
        bone.pos.y += 100.0f;
        func_0028C990(&cam);
        p = *(V_6CF0 **)(target + 8);
        cam.pos.x = p->x;
        cam.pos.y = p->y;
        cam.pos.z = p->z;
        cam.pos.y += 150.0f;
        cam.pos.x += 200.0f;
        func_0028E6D8(&cam, &cam.pos, &bone.pos, 0.0f);
        func_00274ED8(D_00327A88, &cam, 0);
        if (D_00328DD8 == 1) {
            func_002751D8(D_00327A88);
        }
        D_00328DD8 = 2;
    } else {
        D_00328DB0 = func_001C8008(D_002F2230);
        func_00275280(D_00328DB0->unk2C, &cam);
        func_00259CD8(D_00328DB0->unk98, 0, &bone);
        func_0028D020(&bone, &cam);
        func_0028C328(&D_00328DB8, 4.0f);
        func_0028BA40(&D_00328DB8, &bone.pos);
        D_00328DB8.y += 200.0f;
        func_0028C328(&D_00328DB8, 0.2f);
        func_0028C3A8(&offset, &cam.at, -800.0f);
        func_0028BA40(&offset, &bone.pos);
        offset.y += 800.0f;
        func_0028C328(&D_00328DC8, 4.0f);
        func_0028BA40(&D_00328DC8, &offset);
        func_0028C328(&D_00328DC8, 0.2f);
        func_0028C990(&cam);
        func_0028E6D8(&cam, &D_00328DC8, &D_00328DB8, 0.0f);
        cam.pos.x = D_00328DC8.x;
        cam.pos.y = D_00328DC8.y;
        cam.pos.z = D_00328DC8.z;
        func_00274ED8(D_00327A88, &cam, 0);
    }
}
