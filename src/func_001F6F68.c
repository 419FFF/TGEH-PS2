#include "common.h"

typedef struct { u32 first; u32 last; f32 rate; } Frames_6F68;
typedef struct { s32 flag; f32 *pos; } Target_6F68;
typedef struct { u32 n; f32 (*data)[4]; } List_6F68;
typedef struct {
    u32 state; s32 count; s32 msg; void *unkC; void *unk10; u8 pad14[0x26C - 0x14];
    u8 cam[0x2D4 - 0x26C]; void *model; f32 timer; Target_6F68 *target; List_6F68 *list;
    s32 unk2E4; s32 unk2E8; s32 unk2EC; s32 unk2F0; s32 unk2F4; s32 unk2F8; u32 unk2FC; f32 unk300;
    s32 unk304[2]; s32 unk30C;
} Data_6F68;
typedef struct { u8 pad0[0x2C]; void *frame; u8 pad30[0x34]; u8 anim[0x34]; s32 skel; u8 pad9C[0x74]; void *data; } Obj_6F68;
typedef struct { s32 state; u8 pad4[0x94]; f32 unk98; f32 unk9C; s32 unkA0; u8 padA4[0x2A4]; s32 unk348; } Player_6F68;
typedef struct { f32 v; u8 pad[0x14]; } Key_6F68;
typedef struct { u8 pad0[0x10]; Key_6F68 *keys; } Pad_6F68;
typedef struct { u8 pad0[8]; f32 *pos; } Node_6F68;

extern char D_002F2230[], D_002F2278[], D_002F22B0[], D_002F22C8[], D_002F22E0[], D_002F22F8[], D_002F2308[], D_002F2320[], D_002F2340[], D_002F2360[], D_002F2378[];
extern f32 D_002DAB30, D_002DAFAC, D_002DAFB0, D_002DAFB4;
extern u8 D_002DAFB8[], D_002DAFC0[];
extern f32 D_002DAFC8[];
extern f32 D_0031BDAC;
extern void *D_0031BEB8;
extern Pad_6F68 *D_0031BEC4;
extern s32 D_00320058;
extern s32 D_003279B8, D_003279BC;
extern u8 D_00328D60;
extern f32 D_00328D70[];
extern s32 D_00328DD8;
extern s32 D_00328DE0;
extern f32 D_00328DE4;
extern s32 D_00328DF0;
extern u32 D_00328DF4;
extern s32 D_00339150;
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;

extern Obj_6F68 *func_001C8008(char *);
extern void func_00275280(void *, f32 *);
extern s32 func_001E8CB0(s32);
extern void func_001D3C80(f32);
extern void func_00274ED8(void *, f32 *, s32);
extern void func_002751D8(void *);
extern void *func_002C5700(void *, s32, u32);
extern void *func_001C8248(void *, char *, s32);
extern void func_00153EC8(void *, void *);
extern void func_00153D08(void *, void *);
extern void func_001CE8E0(void *, s32, u32, u32, f32, f32);
extern void func_001CE058(void *, s32, f32, f32, u32, u32);
extern f32 func_0028BD08(f32 *, f32 *);
extern void func_00144B30(void *, void *, s32, f32 *, f32, f32);
extern s32 func_00144470(void *, f32 *);
extern void func_00144F08(void *, f32);
extern s32 func_001CE9C8(void *);
extern void func_00259CD8(s32, s32, f32 *);
extern void func_0028BBF8(f32 *, f32 *, f32 *);
extern void func_0028D5A8(f32 *, f32 *);
extern void func_0028BB50(f32 *, f32 *);
extern void func_001E7EA0(s32);
extern void func_00254048(s32, s32, s32);
extern f32 func_001CE968(void *);
extern void func_001CE280(void *);
extern Node_6F68 *func_001C8758(s32, char *);
extern void func_0028C960(f32 *);
extern void func_0028DDA0(f32 *, f32);
extern void func_001CDCC8(void *);
extern void func_00123AB8(void *);
extern void func_001C8F70(void *);

static inline u32 rnd(void)
{
    unsigned int x = D_00346208[D_00346234] + D_00346208[D_00346238];
    x = D_00346208[D_00346234] = (x << 3) | (x >> 29);
    if (--D_00346234 > 10) D_00346234 = 10;
    if (--D_00346238 > 10) D_00346238 = 10;
    return x;
}
static inline f32 bits(u32 x) { return *(f32 *)&x; }
static inline f32 frnd(void) { return bits((rnd() & 0x7FFFFF) | 0x3F800000) - 1.0f; }
static inline void copyVec(f32 *d, f32 *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }

#define PLAY(m1, m2, rate1, rate2)                                        \
    func_001CE8E0(obj->anim, m1, a->first, a->last, rate1, blend);         \
    func_001CE058(data->model, m2, rate2, blend, a->first, a->last);

#define PLAY2(m1, m2)                                                     \
    func_001CE8E0(obj->anim, m1, a->first, a->last, a->rate, blend);       \
    ((void (*)(void *, s32, u32, u32, f32, f32))func_001CE058)(data->model, m2, a->first, a->last, a->rate, blend);

void func_001F6F68(void)
{
    f32 mtx[16];
    Obj_6F68 *obj;
    Data_6F68 *data;
    f32 k;
    Frames_6F68 *a;

    obj = func_001C8008(D_002F2230);
    data = obj->data;
    func_00275280(obj->frame, mtx);
    if (func_001E8CB0(4)) {
        func_001D3C80(data->count);
    }
    D_00328DF4 = data->state;
    switch (data->state) {
    case 0:
        func_00274ED8(obj->frame, D_00328D70, 0);
        func_002751D8(obj->frame);
        func_002C5700(&data->msg, 0, 0x264);
        data->unkC = func_001C8248(obj, D_002F2278, 0);
        data->unk10 = func_001C8248(obj, D_002F22C8, 0);
        data->msg = 0;
        func_00153EC8(obj, &data->msg);
        data->count = 0;
        data->state = 1;
        break;
    case 1:
        func_00153D08(obj, &data->msg);
        break;
    case 2:
        data->state = 3;
        data->unk2F8 = 0;
        data->timer = D_0031BDAC + 2.0f;
        break;
    case 3:
        if (data->timer < D_0031BDAC) {
            data->state = 0x11;
        }
        break;
    case 0x11:
        data->state = 0x12;
        data->unk300 = D_0031BDAC + 2.0f;
        break;
    case 0x12:
        if (data->unk300 < D_0031BDAC) {
            data->state = 4;
        }
        break;
    case 0x13:
        data->state = 0x14;
        data->unk300 = D_0031BDAC + 2.0f;
        break;
    case 0x14:
        if (data->unk300 < D_0031BDAC) {
            data->state = 0x11;
        }
        break;
    case 4: {
        s32 i;
        u32 idx;
        f32 dist;

        data->state = 5;
        k = ((f32)data->count + 7.0f) / 14.0f * 0.2f + 0.7f;
        if (D_00328D60 == 0) {
            data->timer = D_0031BDAC + 1.0f + frnd();
        } else {
            data->timer = D_0031BDAC + 2.0f + frnd();
        }
        {
            f32 blend = 0.2f;

            a = func_001C8248(obj, D_002F22E0, 0);
            PLAY(2, 2, a->rate * k, a->rate * k)
        }
        data->target->flag = 1;
        for (i = 0; i < 100; i++) {
            idx = rnd() % data->list->n;
            dist = func_0028BD08(&mtx[12], data->list->data[idx]);
            copyVec(data->target->pos, data->list->data[idx]);
            if (dist > 450.0f) {
                break;
            }
        }
        func_00144B30(data->cam, data->target, 0, &mtx[12], 300.0f, *(f32 *)func_001C8248(obj, D_002F22F8, 0) * k);
        break;
    }
    case 5: {
        u32 idx;

        k = ((f32)data->count + 7.0f) / 14.0f * 0.2f + 0.7f;
        if (func_00144470(data->cam, mtx)) {
            if (data->timer < D_0031BDAC) {
                if (rnd() & 1) {
                    data->state = 6;
                } else {
                    data->state = 8;
                }
            } else {
                do {
                    idx = rnd() % data->list->n;
                } while (!(func_0028BD08(&mtx[12], data->list->data[idx]) > 550.0f));
                do {
                    copyVec(data->target->pos, data->list->data[idx]);
                } while (0);
                func_00144B30(data->cam, data->target, 0, &mtx[12], 300.0f, *(f32 *)func_001C8248(obj, D_002F22F8, 0) * k);
                data->state = 5;
                func_00144470(data->cam, mtx);
            }
        }
        func_00274ED8(obj->frame, mtx, 0);
        func_00144F08(obj, 0.0f);
        func_00275280(obj->frame, mtx);
        func_00274ED8(((Obj_6F68 *)D_0031BEB4.unk0)->frame, mtx, 0);
        break;
    }
    case 6: {
        f32 blend;

        a = func_001C8248(obj, D_002F22C8, 0);
        blend = 0.2f;
        PLAY2(1, 1)
        data->state = 7;
        break;
    }
    case 7:
        if (!func_001CE9C8(obj->anim)) {
            data->unk2FC = 0;
            data->state = 8;
        }
        break;
    case 8: {
        u32 dir;
        u32 i;
        u32 n;

        data->unk2E4 = 0;
        data->unk2EC = 0;
        data->unk2F4 = 0;
        data->unk2F0 = 0;
        do {
            dir = rnd() & 3;
            n = 0;
            for (i = 0; i < 2; i++) {
                if (data->unk304[i] == dir) {
                    n++;
                }
            }
        } while (n >= 2);
        data->unk304[data->unk30C] = dir;
        data->state = 9;
        data->unk2E8 = dir;
        data->unk30C = (data->unk30C + 1) & 1;
        data->unk2FC++;
        data->timer = D_0031BDAC + D_002DAFC8[D_00328D60];
        switch (dir) {
        case 0:
            a = func_001C8248(obj, D_002F2308, 0);
            data->unk2E4 = 1;
            D_00328DE0 = 2;
            break;
        case 1:
            a = func_001C8248(obj, D_002F2320, 0);
            data->unk2E4 = dir;
            D_00328DE0 = dir;
            break;
        case 2:
            a = func_001C8248(obj, D_002F2340, 0);
            D_00328DE0 = 3;
            break;
        case 3:
            a = func_001C8248(obj, D_002F2360, 0);
            D_00328DE0 = 4;
            break;
        }
        D_00328DE4 = data->timer;
        D_002DAFB4 = ((f32)data->count + 7.0f) / 14.0f * (D_002DAFB0 - D_002DAFAC) + D_002DAFAC;
        {
            f32 blend = 0.2f;

            PLAY(1, 1, a->rate * D_002DAFB4, a->rate * D_002DAFB4)
        }
        break;
    }
    case 9: {
        s32 done;
        f32 m2[16];
        f32 m3[16];
        f32 m4[16];
        f32 v[4];

        if (D_0031BDAC <= data->timer) {
            if (!data->unk2EC) {
                Key_6F68 *keys = D_0031BEC4->keys;
                f32 x = keys[D_003279B8].v;

                if (x > 0.5f || keys[13].v > 0.5f) {
                    data->unk2EC = 1;
                    if (data->unk2E8 == 0) {
                        data->unk2F0 = 1;
                    }
                } else if (x < -0.5f || keys[12].v > 0.5f) {
                    data->unk2EC = 1;
                    if (data->unk2E8 == 1) {
                        data->unk2F0 = 1;
                    }
                } else {
                    f32 y = keys[D_003279BC].v;

                    if (y > 0.5f || keys[10].v > 0.5f) {
                        data->unk2EC = 1;
                        if (data->unk2E8 == 3) {
                            data->unk2F0 = 1;
                        }
                    } else if (y < -0.5f || keys[11].v > 0.5f) {
                        data->unk2EC = 1;
                        if (data->unk2E8 == 2) {
                            data->unk2F0 = 1;
                        }
                    }
                }
                if (data->unk2F0) {
                    D_00328DE0 = 0;
                    data->count++;
                }
            }
        } else {
            D_00328DE0 = 0;
        }
        done = 0;
        if (!func_001CE9C8(obj->anim)) done = 1;
        if (data->timer < D_0031BDAC || data->unk2EC) {
            if (data->unk2EC && !data->unk2F0 && !data->unk2F4) {
                data->unk2F4 = 1;
                data->count--;
            }
            if (done) {
                D_00328DE0 = 0;
                func_00275280(obj->frame, m2);
                if (data->unk2E4) {
                    func_00259CD8(obj->skel, 0, m3);
                    {
                        f32 z = 0.0f;

                        a = func_001C8248(obj, D_002F2278, 0);
                        func_001CE8E0(obj->anim, 1, a->first, a->first, z, z);
                        func_001CE058(data->model, 1, z, z, a->first, a->first);
                    }
                    func_00259CD8(obj->skel, 0, m4);
                    func_0028BBF8(v, &m4[12], &m3[12]);
                    func_00275280(obj->frame, m2);
                    func_0028D5A8(v, m2);
                    func_0028BB50(&m2[12], v);
                    func_00274ED8(obj->frame, m2, 0);
                    func_002751D8(obj->frame);
                }
                func_00274ED8(((Obj_6F68 *)D_0031BEB4.unk0)->frame, m2, 0);
                func_002751D8(((Obj_6F68 *)D_0031BEB4.unk0)->frame);
                if (data->unk2F0) {
                    if (data->count > (D_002DAFB8[D_00328D60] >> 1)) {
                        data->state = 10;
                    } else if (data->unk2FC >= D_002DAFC0[D_00328D60]) {
                        data->unk2FC = 0;
                        data->state = 4;
                    } else {
                        data->state = 8;
                    }
                } else {
                    if (!data->unk2F4) {
                        data->count--;
                    }
                    if (data->count < -(D_002DAFB8[D_00328D60] >> 1)) {
                        data->state = 12;
                    } else if (data->unk2FC >= D_002DAFC0[D_00328D60]) {
                        data->unk2FC = 0;
                        data->state = 4;
                    } else {
                        data->state = 8;
                    }
                }
            }
        }
        break;
    }
    case 10: {
        f32 blend;

        a = func_001C8248(obj, D_002F2278, 0);
        blend = 0.2f;
        PLAY2(2, 1)
        data->timer = 0.0f;
        data->state = 11;
    }
    case 11:
        if (D_00328D60 >= 2) {
            data->timer += D_002DAB30;
            if (data->timer > 5.0f) {
                func_001E7EA0(4);
                func_00254048(D_00339150, D_00320058, D_00320058);
            }
        } else {
            data->unk2FC = 0;
            data->count = 0;
            D_00328D60++;
            data->state = 0x13;
        }
        break;
    case 12: {
        f32 blend = 0.2f;

        func_00153EC8(obj, &data->msg);
        a = func_001C8248(obj, D_002F2340, 0);
        PLAY2(1, 1)
        data->state = 13;
        data->timer = D_0031BDAC;
    }
    case 13: {
        f32 t;

        a = func_001C8248(obj, D_002F2340, 0);
        t = func_001CE968(obj->anim);
        if (t > (f32)(a->first + 3)) {
            func_001CE280(data->model);
            func_00275280(((Obj_6F68 *)D_0031BEB4.unk0)->frame, mtx);
            mtx[13] += 50.0f;
            func_00274ED8(((Obj_6F68 *)D_0031BEB4.unk0)->frame, mtx, 0);
        }
        if (data->timer + 1.0f < D_0031BDAC) {
            data->state = 14;
            if (D_00328DF0) {
                D_00328DF0 = 0;
            }
        }
        break;
    }
    case 14: {
        Player_6F68 *pd;
        Node_6F68 *node;
        void *o;

        pd = ((Obj_6F68 *)D_0031BEB4.unk0)->data;
        data->state = 15;
        data->timer = D_0031BDAC;
        D_00328DD8 = 1;
        node = func_001C8758(D_00320058, D_002F22B0);
        func_00275280(((Obj_6F68 *)D_0031BEB4.unk0)->frame, mtx);
        func_0028C960(mtx);
        func_0028DDA0(mtx, -1.5707964f);
        copyVec(&mtx[12], node->pos);
        mtx[12] -= 3000.0f;
        func_00274ED8(((Obj_6F68 *)D_0031BEB4.unk0)->frame, mtx, 0);
        func_002751D8(((Obj_6F68 *)D_0031BEB4.unk0)->frame);
        if (data->model) {
            func_001CDCC8(data->model);
        }
        data->model = 0;
        func_00123AB8(D_0031BEB8);
        pd->unk98 = 2500.0f;
        pd->unk9C = 5000.0f;
        pd->unkA0 = 0;
        pd->state = 10;
        o = func_001C8008(D_002F2378);
        if (o) {
            func_001C8F70(o);
        }
    }
    case 15: {
        Player_6F68 *pd = ((Obj_6F68 *)D_0031BEB4.unk0)->data;

        if (pd->state == 0xB) {
            pd->unk9C -= D_002DAB30 * 1000.0f;
            pd->unk348 = 0;
            pd->unk98 = 2500.0f - (D_0031BDAC - data->timer) * 2800.0f / 2.25f;
        }
        if (data->timer + 5.0f < D_0031BDAC) {
            func_001E7EA0(4);
        }
        break;
    }
    case 16:
        if (D_00328DF0) {
            D_00328DF0 = 0;
        }
        break;
    }
}
