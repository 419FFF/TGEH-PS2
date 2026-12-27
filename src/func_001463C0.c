#include "common.h"

struct V1463 { f32 x, y, z, w; };
struct M1463 { f32 m[4][4]; };

struct P1463 {
    f32 x, y, z;
    f32 pad[2];
    f32 unk14;
};

struct L1463 {
    P1463 *unk0;
    V1463 *unk4;
};

struct O1463 {
    char pad0[0x68];
    s32 unk68;
    char pad6C[0xC4 - 0x6C];
    u8 *unkC4;
};

struct Q1463 {
    char pad0[8];
    O1463 *unk8;
};

struct D1463 {
    s32 state;
    s32 unk4;
    char pad8[0x6C - 8];
    Q1463 *unk6C;
    char pad70[0x144 - 0x70];
    char unk144[0x268 - 0x144];
    L1463 *unk268;
    f32 unk26C;
    f32 unk270;
    s32 unk274;
};

struct S1463 {
    char pad0[0x1C];
    char **unk1C;
    char pad20[0xC];
    void *model;
    char pad30[0xE8 - 0x30];
    V1463 pos;
    char padF8[0x110 - 0xF8];
    D1463 *data;
    char pad114[0x130 - 0x114];
    O1463 *unk130;
    f32 unk134;
};

extern "C" {
extern f32 D_002DAB30;
extern char D_002E7F70[];
extern char D_002E7F80[];
extern char D_002E7F98[];

extern void func_00102B58(void *, s32);
extern f32 func_00143E10(f32, f32);
extern void func_00144150(f32, void *, void *, void *, s32);
extern void func_00144F08(void *, f32);
extern void func_00145FA8(void *, void *);
extern f32 *func_001C8248(void *, char *, s32);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);
extern void func_00251DE0(void *, void *, s32 *);
extern void func_00274ED8(void *, void *, s32);
extern void func_002751D8(void *);
extern void func_00275280(void *, void *);
extern void func_00275300(void *, void *);
extern void func_0028BA40(void *, void *);
extern void func_0028BBF8(void *, void *, void *);
extern f32 func_0028BD08(void *, void *);
extern void func_0028C0A0(void *);
extern void func_0028C3A8(void *, void *, f32);
extern void func_0028C990(void *);
extern void func_0028D7F8(void *, void *);
extern s32 func_002C7DC8(char *, char *);
}

static inline void copy1463(V1463 &d, const V1463 &s) {
    d.x = s.x;
    d.y = s.y;
    d.z = s.z;
}

#define PLAYER ((S1463 *)D_0031BEB4.unk0)

extern "C" void func_001463C0(S1463 *self) {
    D1463 *data = self->data;

    switch (data->state) {
    case 0: {
        {
            V1463 pos;
            M1463 m;

            func_00275280(data->unk268->unk0, &m);
            copy1463(pos, *(V1463 *)data->unk268->unk0);
            pos.y -= data->unk268->unk0->unk14;
            func_0028D7F8(&pos, &m);
            func_0028C990(&m);
            copy1463(*(V1463 *)m.m[3], pos);
            func_00274ED8(self->model, &m, 0);
            func_002751D8(self->model);
            data->unk274 = 0;
        }
        {
            M1463 a;
            V1463 v1;
            M1463 b;
            V1463 v2;

            func_00275280(self->model, &a);
            func_00275280(PLAYER->model, &b);
            copy1463(v1, self->pos);
            copy1463(v2, PLAYER->pos);
            func_0028D7F8(&v1, &a);
            func_0028D7F8(&v2, &b);
            if (func_0028BD08(&v1, &v2) < 500.0f) {
                data->state = 1;
            }
        }
        break;
    }
    case 1: {
        M1463 a;
        M1463 b;
        V1463 v1;
        V1463 v2;
        V1463 v3;
        V1463 v4;
        V1463 v5;
        V1463 *ptr;
        f32 angle;
        f32 *p;

        func_00275280(self->model, &a);
        func_00275280(PLAYER->model, &b);
        copy1463(v1, self->pos);
        v1.y = 0;
        copy1463(v2, PLAYER->pos);
        func_0028D7F8(&v1, &a);
        func_0028D7F8(&v2, &b);
        data->state = 2;
        func_00145FA8(self, data->unk268);
        copy1463(v3, *data->unk268->unk4);
        func_00275300(data->unk268->unk4, &ptr);
        func_0028D7F8(&v3, ptr);
        func_0028BBF8(&v4, &v3, &v1);
        v4.y = 0;
        func_0028C0A0(&v4);
        angle = func_00143E10(v4.x, v4.z);
        copy1463(v5, self->pos);
        v5.y = 0;
        func_00144150(angle, &a, &v5, &v1, 0);
        func_00274ED8(self->model, &a, 0);
        data->unk26C = 0;
        data->unk270 = *func_001C8248(self, D_002E7F70, 0);
        p = func_001C8248(self, D_002E7F80, 0);
        func_001CE8E0((char *)self + 0x64, 2, ((s32 *)p)[0], ((s32 *)p)[1], p[2], 0.2f);
    }
    case 2: {
        M1463 a;
        M1463 rot;

        data->unk26C += D_002DAB30 * data->unk270;
        if (data->unk26C > 350.0f) {
            data->state = 3;
        }
        func_00275280(self->model, &a);
        func_0028C3A8(&rot, a.m[2], D_002DAB30 * data->unk270);
        func_0028BA40(a.m[3], &rot);
        func_00274ED8(self->model, &a, 0);
        func_00144F08(self, 0.0f);
        break;
    }
    case 3: {
        s32 cell[2];
        O1463 *obj;
        u8 *c;

        data->unk4 = 0xA;
        data->state = 4;
        obj = data->unk6C->unk8;
        func_00251DE0(obj, data->unk144, cell);
        c = obj->unkC4 + (cell[0] + cell[1] * obj->unk68);
        if ((*c & 7) != 3) {
            *c = 7;
        }
        if (func_002C7DC8(*self->unk1C, D_002E7F98) == 0) {
            self->unk130 = obj;
            self->unk134 = 1500.0f;
            func_00102B58(self, 0x3D);
        } else {
            self->unk130 = obj;
            self->unk134 = 1500.0f;
            func_00102B58(self, 0x3E);
        }
        break;
    }
    case 4:
        break;
    }
}
