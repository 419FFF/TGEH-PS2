#include "common.h"

typedef struct { f32 m[16]; } Mtx13A;
typedef struct { f32 m[16]; f32 scale[4]; } Xf13A;
typedef struct { f32 m[15]; s32 type; } Surf13A;
typedef struct {
    s32 type; f32 pos[3]; f32 range; f32 radius; f32 height; u8 p1C[0x24];
    s32 flags; u8 p44[0x4C];
    f32 water; f32 ground; u8 p98[4]; f32 normal[3];
    Surf13A surf; s32 obj; s32 objId; Mtx13A mtx; u8 p130[0x10];
    f32 slope; u8 p144[4]; void *cb; void *cbData; u8 p150[0x10];
} Query13A;
typedef struct {
    s32 state; u8 p4[0xC]; f32 mtx[16]; f32 oldMtx[16]; f32 radius, height; f32 off98[3]; u8 pA4[0xC];
    f32 vel[3]; u8 pBC[0x108];
    s32 unk1C4; u8 p1C8[0x20]; s32 inSwamp; s32 unk1EC; s32 unk1F0; u8 p1F4[0x20]; f32 speed214; u8 p218[4];
    f32 turn; u8 p220[0x78]; s32 track298; s32 track29C; u8 p2A0[0xA0]; s32 onSurf; s32 p344[15]; u8 p380[4];
    f32 off384[3]; u8 p390[4]; f32 airTime; f32 dirX, dirZ, lifeTimer, pad3A4[0x27]; s32 unk440; f32 unk444;
} Player13A;
typedef struct { u8 p0[0x34]; f32 size; u8 p38[0x60]; s32 model; u8 p9C[0x4C]; f32 wx, wy, wz, px, py, pz; } Actor13A;
typedef struct { u8 p0[4]; s32 unk4; f32 speed; } Ctl13A;
typedef struct { u8 p0[0x10]; u8 *data; } Pad13A;

extern s32 D_002DAB2C;
extern f32 D_002DAB30;
extern char D_002E6530[], D_002E6830[], D_002E6840[], D_002E6938[], D_002E69C0[], D_002E69D0[];
extern s32 D_00300128;
extern f32 D_003006A8[];
extern char D_00300B08[];
extern s8 D_003017B0;
extern s32 D_003018D0, D_003018D4;
extern Pad13A *D_0031BEC4;
extern s32 D_0031BEC8;
extern Surf13A D_0031BED8;
extern s32 D_0031BF18, D_0031BF1C;
extern Mtx13A D_0031BF70;
extern s32 D_003279B8, D_00327A98;

s32 func_00101050(Actor13A *);
void func_001222D8(Actor13A *, f32 *);
void func_001229B0(void *);
void func_001229D0(char *, s32);
void func_00123BF8(Player13A *, f32 *, f32 *, f32, s32);
void func_00123F20(void);
void func_00124560(Actor13A *, s32);
void func_0016E578(void *, f32 *, void *);
void func_00173830(Actor13A *, f32 *, Query13A *);
f32 *func_001C8248(Actor13A *, char *, s32);
u8 *func_001C8808(Actor13A *, char *);
void func_001CE058(s32, s32, s32, s32, f32, f32);
s32 func_001CE448(s32);
void func_0024D288(s32, Actor13A *, s32);
s32 func_0024DD18(char *);
s32 func_00259C20(s32, char *);
void func_00259CD8(s32, s32, Mtx13A *);
void func_0028B480(f32 *, f32 *, f32);
f32 func_0028B798(f32, f32);
f32 func_0028BEE8(f32 *);
f32 func_0028BF30(f32 *);
void func_0028C0A0(f32 *);
void func_0028C308(f32 *, f32);
void func_0028C328(f32 *, f32);
void func_0028C3A8(f32 *, f32 *, f32);
void func_0028C990(Mtx13A *);
void func_0028D628(f32 *, f32 *, f32 *);
void func_0028D7F8(f32 *, f32 *);
void func_0028DF00(Mtx13A *, f32, f32, f32);
void func_002C5700(void *, s32, s32);

static inline void copy3_13A(f32 *d, f32 *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }
static inline void copyM_13A(f32 *d, f32 *s) {
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
    d[4] = s[4]; d[5] = s[5]; d[6] = s[6]; d[7] = s[7];
    d[8] = s[8]; d[9] = s[9]; d[10] = s[10]; d[11] = s[11];
    d[12] = s[12]; d[13] = s[13]; d[14] = s[14]; d[15] = s[15];
}
static inline void clear3_13A(f32 *v) { v[0] = 0.0f; v[1] = 0.0f; v[2] = 0.0f; }
static inline f32 fabs_13A(f32 x) { return x >= 0.0f ? x : -x; }
static inline f32 pad_13A(void) { return *(f32 *)(D_0031BEC4->data + D_003279B8 * 0x18); }

void func_0013A278(Actor13A *a, Player13A *b) {
    Ctl13A *ctl = (Ctl13A *)((u8 *)b + 0x170);
    f32 v2[2];
    f32 move[3];
    f32 v[3];

    b->lifeTimer -= D_002DAB30;
    if (b->lifeTimer <= 0.0f) {
        D_00300128 = 0;
        func_00124560(a, 0);
        b->state = 2;
        return;
    }
    if (pad_13A() != 0.0f) {
        f32 s, c, nx, nz;
        func_0028B480(&s, &c, -pad_13A() * D_002DAB30 * b->turn);
        nx = c * b->dirX - s * b->dirZ;
        nz = s * b->dirX + c * b->dirZ;
        b->dirZ = v2[1] = nz;
        b->dirX = v2[0] = nx;
    }
    if (func_001CE448(b->track298)) {
        ctl->speed = 0.0f;
    } else {
        ctl->speed = *func_001C8248(a, D_002E6530, 0);
    }
    move[0] = 0.0f;
    move[1] = 0.0f;
    move[2] = ctl->speed;
    if (ctl->speed != move[0]) {
        {
            f32 r[4];
            Mtx13A m;
            f32 sign, ang;
            v[0] = b->dirX;
            v[1] = 0.0f;
            v[2] = b->dirZ;
            func_0028D628(r, v, b->mtx);
            v[1] = 0.0f;
            r[1] = 0.0f;
            func_0028C0A0(v);
            func_0028C0A0(r);
            ang = func_0028B798(r[0], r[2]);
            sign = 1.0f;
            if (ang < 0.0f) sign = -1.0f;
            ang = fabs_13A(ang);
            if (ang > 0.6f) {
                ang = 0.6f;
                ctl->speed *= 0.5f;
            }
            if (*(long *)&b->inSwamp) ang *= 0.5f;
            ang *= sign;
            func_0028C990(&m);
            func_0028DF00(&m, 0.0f, ang + func_0028B798(b->mtx[8], b->mtx[10]), 0.0f);
            copy3_13A(&m.m[12], &b->mtx[12]);
            b->vel[0] = v[0] * ctl->speed;
            b->vel[2] = v[2] * ctl->speed;
            copyM_13A(b->mtx, m.m);
        }
    }
    D_0031BEC8 = 1;
    ctl->unk4 = 3;
    *(s32 *)ctl = 0;
    if (!func_001CE448(b->track298) && !func_001CE448(b->track29C)) {
        func_001CE058(b->track29C, 2, 0, 0xFFFF, 24.0f, 0.0f);
    }
    if (D_003018D0 != 6 && D_003018D4 != 6) {
        Query13A q;
        Xf13A old;
        f32 pos[3];
        f32 step, len, oldY, fall;

        func_002C5700(&q, 0, sizeof(q));
        q.type = 0x17B;
        q.slope = 0.76794493f;
        if (*(long *)&b->inSwamp) {
            func_0028C328(b->vel, 0.35f);
            b->speed214 = func_0028BF30(b->vel);
        }
        step = D_002DAB30 * 1500.0f;
        if (b->unk1F0 >= 0) {
            if (++b->unk1F0 == 1) b->unk1F0 = -1;
            step = 0.0f;
        }
        v2[0] = b->vel[0];
        v2[1] = b->vel[2];
        len = func_0028BEE8(v2);
        if (len > 0.001f) {
            if (b->speed214 + step < len) {
                b->speed214 = b->speed214 + step;
            } else {
                b->speed214 = len;
            }
            func_0028C308(v2, 1.0f / len);
            v[0] = v2[0] * b->speed214;
            v[1] = 0.0f;
            v[2] = v2[1] * b->speed214;
        } else {
            b->speed214 = 0.0f;
            v[0] = 0.0f;
            v[1] = 0.0f;
            v[2] = 0.0f;
        }
        func_0016E578((u8 *)b + 0x344, v, b->off384);
        func_0028C3A8(q.pos, v, D_002DAB30);
        oldY = b->mtx[13];
        q.cb = (void *)func_00123F20;
        q.range = 30.0f;
        q.cbData = D_00300B08;
        copyM_13A(old.m, b->mtx);
        q.radius = b->radius;
        q.height = b->height;
        b->off98[1] += D_002DAB30 * -4000.0f;
        if (b->off98[1] < -3000.0f) b->off98[1] = -3000.0f;
        q.pos[1] += b->off98[1] * D_002DAB30;
        func_00173830(a, b->mtx, &q);
        if (q.mtx.m[0] != 0.0f) {
            D_0031BF70 = q.mtx;
        }
        if (q.flags & 0x20) {
            copyM_13A(b->mtx, b->oldMtx);
            b->off98[1] = 0.0f;
        }
        fall = b->mtx[13] - oldY;
        if (b->off98[1] < D_002DAB30 * -4000.0f * 10.0f && b->off98[1] * D_002DAB30 < fall) {
            b->off98[1] = fall * (f32)(u32)D_002DAB2C;
        }
        D_0031BF18 = q.objId;
        if (q.obj) {
            D_0031BF1C = q.obj;
            D_0031BED8 = q.surf;
        }
        if (q.flags & 2) {
            f32 size[3];
            copy3_13A(pos, &a->px);
            copy3_13A(size, (f32 *)(func_001C8808(a, D_002E6938) + 0x54));
            func_00123BF8(b, pos, size, 0.5f, 0);
            if (b->onSurf == 0) {
                if (q.flags & 0x10) {
                    func_001229D0(D_002E69C0, 0);
                    D_003017B0 = 0;
                } else if ((q.flags & 0x200) && q.ground - b->mtx[13] > 0.0f) {
                    if (b->inSwamp == 0) {
                        func_0024D288(func_0024DD18(D_002E69D0), a, 0);
                        clear3_13A(b->off98);
                    }
                    b->inSwamp = 1;
                } else {
                    b->inSwamp = 0;
                    func_001229B0(b->pA4);
                }
            }
            if (q.surf.type == 0x13) b->state = 0x48;
            *(Surf13A *)((u8 *)b + 0x344) = q.surf;
            b->onSurf = 1;
            b->off98[1] = 0.0f;
        } else {
            Mtx13A left, right;
            f32 size[3];
            f32 y, rad;
            s32 l, rt;
            l = func_00259C20(a->model, D_002E6830);
            rt = func_00259C20(a->model, D_002E6840);
            func_00259CD8(a->model, l, &left);
            func_00259CD8(a->model, rt, &right);
            copy3_13A(size, (f32 *)(func_001C8808(a, D_002E6938) + 0x54));
            copy3_13A(pos, &a->px);
            y = right.m[14];
            if (left.m[14] < y) y = left.m[14];
            y = y - a->wz;
            y = fabs_13A(y) + 5.0f;
            rad = D_003006A8[2] * 0.4f + 5.0f;
            if (y < rad) y = rad;
            size[2] = y;
            size[0] = D_003006A8[0] * 0.4f + 5.0f;
            func_00123BF8(b, pos, size, 0.1f, 0);
            b->radius = D_003006A8[0] * 0.4f + 5.0f;
            b->height = y;
            b->onSurf = 0;
        }
        if (q.flags & 0x100) {
            *(Surf13A *)((u8 *)b + 0x344) = q.surf;
            b->onSurf = 1;
            b->off98[1] = 0.0f;
            b->off384[0] = 0.0f;
        }
        b->unk1EC = 0;
        if (q.flags & 0x10) {
            if ((a->size + a->size) / 3.0f < q.water) {
                b->unk1EC = 1;
                pos[0] = a->wx;
                pos[2] = a->wz;
                func_0028D7F8(pos, b->mtx);
                pos[1] = q.ground;
                func_001222D8(a, pos);
            }
            if (b->off98[1] <= 0.0f && a->size * 1.5f < q.water) b->state = 0x10;
        }
        if (q.flags & 0x480) {
            if (D_00327A98 != 5 || !func_00101050(a)) {
                b->state = 0x4C;
                b->unk444 = q.ground;
                b->unk440 = (q.flags >> 10) & 1;
            }
        }
        b->airTime += D_002DAB30;
        if (b->off98[1] >= 0.0f) {
            b->airTime = 0.0f;
        } else if (b->off98[1] < -2500.0f) {
            b->state = 0xA;
        }
        if (q.flags & 0x20) {
            copyM_13A(b->mtx, b->oldMtx);
            b->unk1C4 = 1;
        }
        if (q.flags & 0x40) {
            f32 nl;
            func_0028D628(pos, q.normal, b->mtx);
            pos[1] = 0.0f;
            nl = func_0028BF30(pos);
            if (nl > 0.05f) {
                func_0028C328(pos, 1.0f / nl);
                if (pos[2] < -0.9f) b->unk1C4 = 1;
            }
        }
    }
}
