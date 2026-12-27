#include "common.h"

typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mat_1384A8;
typedef struct { f32 x, y, z, w; } V4_1384A8;
typedef struct { s32 v[0x16]; } Msg_1384A8;
typedef struct { f32 v[0x18]; } Hit_1384A8;
typedef struct {
    char pad0[0x2C]; s32 model; char pad30[4]; f32 x34; char pad38[0xD8]; s32 *state;
} Obj_1384A8;

extern s32 D_002DD740;
extern s32 D_002FAA70[];
extern f32 *D_00348F60;
extern f32 *D_00348F64;
extern s32 *D_00348F68;
extern char D_002E7550[], D_002E7560[];
extern f32 D_003006D4;
extern s32 D_003020F4;
extern s32 D_00327A88;
extern s32 D_00342D00;

void func_00298230(void);
void func_00298840(void);
void func_002AAA48(Msg_1384A8 *);
void func_0028AEB0(s32);
void func_00275280(s32, Mat_1384A8 *);
void func_00283900(s32, Mat_1384A8 *);
void func_00283A88(f32, f32, f32, f32);
f32 *func_001C8248(Obj_1384A8 *, char *, s32);
void func_0028D5A8(V4_1384A8 *, Mat_1384A8 *);
void func_0028BA40(f32 *, V4_1384A8 *);
void func_001701F8(f32 *, u8 *, Obj_1384A8 *, f32);
s32 func_00170B48(f32 *, V4_1384A8 *, u8 *, Hit_1384A8 *, s32);
void func_0028C960(Mat_1384A8 *);
void func_002839D8(Mat_1384A8 *);
void func_00297F38(s32, s32);

#define PLAYER (*(Obj_1384A8 **)&D_0031BEB4.unk0)

static inline void vtxPos(f32 x, f32 y, f32 z) {
    if (D_002DD740 == D_002FAA70[0]) {
        func_00298230();
    }
    D_002DD740++;
    D_00348F60[0] = x;
    D_00348F60[1] = y;
    D_00348F60[2] = z;
    D_00348F60[3] = 1.0f;
    D_00348F60 += 16;
}

static inline void vtxCol(u32 c) {
    D_00348F68[0] = c >> 25;
    D_00348F68[1] = (c >> 17) & 0x7F;
    D_00348F68[2] = (c & 0xFF00) >> 9;
    D_00348F68[3] = (c & 0xFF) >> 1;
    D_00348F68 += 16;
}

static inline void vtxUv(f32 u, f32 v) {
    D_00348F64[0] = u;
    D_00348F64[1] = v;
    D_00348F64[2] = 1.0f;
    D_00348F64[3] = 1.0f;
    D_00348F64 += 16;
}

void func_001384A8(void)
{
    s32 state = *PLAYER->state;

    if (state == 0x3C || state == 0x3D || state == 0x3E) {
        f32 size0, size1, dist;
        f32 zero;
        Msg_1384A8 msg;
        Mat_1384A8 m;
        V4_1384A8 vec;
        u8 buf[0x970];
        Hit_1384A8 hit;

        msg.v[0] = 1;
        msg.v[1] = 1;
        msg.v[2] = D_003020F4;
        msg.v[6] = 3;
        msg.v[10] = 4;
        msg.v[11] = 5;
        msg.v[12] = 0;
        msg.v[18] = 6;
        msg.v[17] = 0;
        msg.v[19] = 0;
        func_002AAA48(&msg);
        func_0028AEB0(0);
        D_00342D00 = D_00327A88;
        func_00275280(D_00327A88, &m);
        func_00283900(D_00327A88, &m);
        func_00283A88(-1.0f, 1.0f, -1.0f, 1.0f);
        func_00275280(PLAYER->model, &m);
        size0 = PLAYER->x34;
        size1 = *func_001C8248(PLAYER, D_002E7550, 0) * D_003006D4;
        dist = *func_001C8248(PLAYER, D_002E7560, 0) * D_003006D4;
        size0 /= __builtin_fabsf(-5.0f) + size1;
        size1 /= __builtin_fabsf(-5.0f);
        zero = 0.0f;
        vec.x = zero;
        vec.y = zero;
        vec.z = dist * (size1 + size1 + size0);
        func_0028D5A8(&vec, &m);
        func_0028BA40(m.m[3], &vec);
        func_001701F8(m.m[3], buf, PLAYER, 500.0f);
        vec.x = m.m[3][0];
        vec.y = m.m[3][1];
        vec.z = m.m[3][2];
        m.m[3][1] += 200.0f;
        vec.y -= 500.0f;
        if (func_00170B48(m.m[3], &vec, buf, &hit, 0)) {
            m.m[3][1] = hit.v[0x13];
        }
        func_0028C960(&m);
        func_002839D8(&m);
        func_00297F38(3, 7);

        vtxPos(-40.0f, zero, -40.0f);
        vtxCol(0xFFFFFF);
        vtxUv(zero, zero);
        vtxPos(-40.0f, zero, 40.0f);
        vtxCol(0xFFFFFF);
        vtxUv(zero, 1.0f);
        vtxPos(40.0f, zero, -40.0f);
        vtxCol(0xFFFFFF);
        vtxUv(1.0f, zero);
        vtxPos(40.0f, zero, -40.0f);
        vtxCol(0xFFFFFF);
        vtxUv(1.0f, zero);
        vtxPos(-40.0f, zero, 40.0f);
        vtxCol(0xFFFFFF);
        vtxUv(zero, 1.0f);
        vtxPos(40.0f, zero, 40.0f);
        vtxCol(0xFFFFFF);
        vtxUv(1.0f, 1.0f);
        func_00298840();
        func_0028AEB0(1);
    }
}
