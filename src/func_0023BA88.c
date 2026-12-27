#include "common.h"

typedef struct WNode {
    u8 pad0[0x20];
    u16 flags;
    u8 pad22[0xA];
    void **unk2C;
} WNode;
typedef struct WObj {
    u8 pad0[0xC];
    char *name;
    u8 pad10[0x1C];
    WNode *node;
    u8 pad30[0x10];
    f32 unk40[4];
    u8 pad50[0x14];
    u8 anim[4];
} WObj;
typedef struct { u8 pad0[0xE0]; void *unkE0; } WWorld;
typedef struct { u8 pad0[0x10]; s16 value; u8 pad12[6]; } WButton;
typedef struct { u8 pad0[0x10]; WButton *buttons; } WInput;
typedef struct { s32 start; s32 end; f32 speed; } WFrames;

extern u32 D_00338948;
extern s32 D_0033894C, D_003388C0, D_003388C4;
extern f32 D_003388C8, D_003388CC, D_00338904;
extern WObj *D_003388E0[];
extern WObj *D_003388F0[];
extern WNode *D_003388A0[];
extern f32 *D_003388B0[];
extern WObj *D_003388AC;
extern void *D_003388D4;
extern void *D_003388FC;
extern WNode *D_003388BC;
extern f32 D_00338908[], D_00338918[], D_00338928[], D_00338938[];
extern void *D_00320058;
extern WObj *D_00338810, *D_00338814, *D_00338818;
extern WNode *D_00327A88;
extern WInput *D_0031BEC4;
extern s32 D_003279F0, D_00327A3C, D_00327A4C, D_00327A54, D_00327A64, D_00327A68, D_0031BF20;
extern char D_002F6A40[], D_002F6A58[], D_002F6A70[], D_002F6A88[], D_002F6A90[], D_002F6A98[];
extern char D_002F6AA0[], D_002F6AA8[], D_002F6AC0[], D_002F6AC8[];
extern const f32 D_002F6AE0;

u32 strlen(const char *);
s32 func_002C6328(const char *);
void *func_001C8248(void *, const char *, s32);
void func_001C8F70(void *);
s32 func_0027C4A0(const char *, const char *);
void func_0023B7E0(WObj *);
void func_00275280(WNode *, f32 *);
void func_0028F220(f32 *, f32 *);
void func_0028D510(f32 *, f32 *, f32 *);
void func_0028C990(f32 *);
void func_0028DF00(f32 *, f32, f32, f32);
void func_0028D020(f32 *, f32 *);
void func_001C90B8(void *);
void func_001E9040(void);
f32 func_0028AFE8(f32);
f32 func_0028B230(f32);
void func_0028E8A0(f32 *, f32 *, f32 *, f32);
void func_0028EA30(f32 *, f32 *);
void func_00274ED8(WNode *, f32 *, s32);
s32 func_0024DC88(WObj *, const char *);
void func_0024D2C0(s32, s32);
void func_002753F0(void *, f32 *);
void func_002750E0(void *, f32 *);
s32 func_0023EA98(WNode *);
void func_001C91E8(WObj *);
void func_001CE8E0(void *, s32, s32, s32, f32, f32);
void func_00122498(void *);
void func_0023B750(WNode *);
void func_00274660(void *, WNode *, s32);
void func_0028D5A8(f32 *, f32 *);
void func_0028BA40(f32 *, f32 *);
void func_002751D8(WNode *);
WWorld *func_0023F970(WNode *);
void func_00274298(void *, void *);
void func_0023F9F0(void *);
s32 func_0024DD18(const char *);
s32 func_0023EB70(WWorld *);
void func_0024D438(s32);
void func_0023B9C0(void);
void func_0023B798(WNode *);
void func_001A4198(WNode *, s32);
void func_001C9328(WObj *);
void func_002756A8(WNode *, s32);
void func_001619A8(s32);
void func_0015EC50(s32);
void func_001C44C8(void);
void func_00140718(void);
void func_0028DDA0(f32 *, f32);
void func_0028DA90(f32 *, f32);
void func_0028DE50(f32 *, f32);
void func_001A4328(WNode *, s32, f32);
void func_001C4058(s32);
void func_00140400(void);
void func_0024E898(void);

#define PLAYER ((WObj *)D_0031BEB4.unk0)
#define BUTTON(i) (D_0031BEC4->buttons[i].value)
#define WRAP3(v) \
    if ((v) < 0) { \
        (v) = 2 - (2 - (v)) % 3; \
    } else { \
        (v) %= 3; \
    }

static inline void vecCopy(f32 *d, const f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void vecSet(f32 *d, f32 x, f32 y, f32 z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

static inline void vecAdd(f32 *d, const f32 *s) {
    d[0] += s[0];
    d[1] += s[1];
    d[2] += s[2];
}

static inline void vecLerp(f32 *d, const f32 *a, const f32 *b, f32 t) {
    d[0] = a[0] + (b[0] - a[0]) * t;
    d[1] = a[1] + (b[1] - a[1]) * t;
    d[2] = a[2] + (b[2] - a[2]) * t;
}

static inline f32 ringAngle(f32 i) {
    return (2.0f * (i * -3.1415927f) + D_003388C8) / 3.0f;
}

static inline void show(WNode *node, s32 visible) {
    func_002756A8(node, visible);
}

static inline void matIdentity(f32 *m) {
    func_0028C990(m);
}

static inline void matRotX(f32 *m, f32 a) {
    func_0028DDA0(m, a);
}

static inline void matRotY(f32 *m, f32 a) {
    func_0028DA90(m, a);
}

static inline void setMatrix(WNode *node, f32 *m) {
    func_00274ED8(node, m, 0);
}

static inline void refresh(WNode *node) {
    func_002751D8(node);
}

static inline f32 fsin(f32 a) {
    return func_0028AFE8(a);
}

static inline f32 fcos(f32 a) {
    return func_0028B230(a);
}

static inline s32 isShown(u32 i) {
    f32 *p = D_003388B0[i];
    return p && *p != 0.0f;
}

void func_0023BA88(void) {
    f32 m[16];
    f32 v[4];
    f32 mtx[16];
    f32 rot[16];
    f32 pos[4];
    f32 quat[4];
    f32 off[4];
    u32 mode;
    s32 sel;
    u32 i;

    sel = D_0033894C;
    WRAP3(sel);

    switch (D_00338948) {
    case 0:
        mode = 0;
        D_003388C0 = 0;
        D_0033894C = 0;
        for (i = 0; i < 3; i++) {
            f32 *p;
            WObj *o = D_003388E0[i];
            s32 n = func_002C6328(o->name + (strlen(o->name) - 2)) - 1;

            D_003388A0[i] = D_003388F0[n]->node;
            switch (n) {
            case 0:
                p = func_001C8248(D_00320058, D_002F6A40, 0);
                if (p) {
                    *p = 1.0f;
                    func_001C8F70(D_003388E0[i]);
                }
                break;
            case 1:
                p = func_001C8248(D_00320058, D_002F6A58, 0);
                break;
            case 2:
                p = func_001C8248(D_00320058, D_002F6A70, 0);
                break;
            default:
                p = 0;
                break;
            }
            if (p && i == 0) {
                *p = 1.0f;
            }
            D_003388B0[i] = p;
            if (p && *p != 0.0f) {
                *p = 1.0f;
            }
        }
        if (func_0027C4A0(PLAYER->name, D_002F6A88) == 0) {
            D_003388AC = D_00338810;
        } else if (func_0027C4A0(PLAYER->name, D_002F6A90) == 0) {
            D_003388AC = D_00338814;
        } else {
            D_003388AC = D_00338818;
        }
        if (D_003388AC->node->flags & 1) {
            D_003388C4 = 1;
        } else {
            D_003388C4 = 0;
        }
        func_0023B7E0(D_003388E0[0]);
        func_00275280(D_00327A88, mtx);
        vecCopy(D_00338908, &mtx[12]);
        func_0028F220(D_00338928, mtx);
        func_00275280(D_003388E0[0]->node, mtx);
        func_0028D510(D_00338918, D_003388E0[0]->unk40, mtx);
        D_00338918[0] += mtx[12] + mtx[8] * 200.0f;
        D_00338918[1] += mtx[13] + mtx[9] * 200.0f;
        D_00338918[2] += mtx[14] + mtx[10] * 200.0f;
        func_0028C990(rot);
        func_0028DF00(rot, 0.0f, 3.14159f, 0.0f);
        func_0028D020(rot, mtx);
        func_0028F220(D_00338938, rot);
        if (D_00338928[0] * D_00338938[0] + D_00338928[1] * D_00338938[1] + D_00338928[2] * D_00338938[2] + D_00338928[3] * D_00338938[3] < 0.0f) {
            D_00338928[0] = -D_00338928[0];
            D_00338928[1] = -D_00338928[1];
            D_00338928[2] = -D_00338928[2];
            D_00338928[3] = -D_00338928[3];
        }
        func_001C90B8(PLAYER);
        func_001E9040();
        D_00338948 = 1;
        D_003388CC = 0.0f;
        D_00338904 = 0.0f;
        break;
    case 1:
        mode = 0;
        D_00338904 += 0.05f;
        if (D_00338904 > 1.0f) {
            D_00338904 = 1.0f;
        }
        D_003388CC = (func_0028AFE8(D_00338904 * 3.14159f - 1.570795f) + 1.0f) * 0.5f;
        vecLerp(pos, D_00338908, D_00338918, D_003388CC);
        func_0028E8A0(quat, D_00338928, D_00338938, D_003388CC);
        func_0028C990(mtx);
        func_0028EA30(quat, mtx);
        vecCopy(&mtx[12], pos);
        func_00274ED8(D_00327A88, mtx, 0);
        if (D_00338904 == 1.0f) {
            D_00338904 = 0.0f;
            D_003388CC = 0.0f;
            D_00338948 = 2;
            func_0024D2C0(func_0024DC88(D_003388E0[0], D_002F6A98), 0);
        }
        break;
    case 2:
        mode = 0;
        D_00338904 += 0.02f;
        if (D_00338904 > 1.0f) {
            D_00338904 = 1.0f;
        }
        func_002753F0(D_003388FC, v);
        func_0028C990(mtx);
        vecSet(&mtx[12], -v[0], -v[1], -v[2]);
        func_0028C990(rot);
        func_0028DF00(rot, 0.0f, D_00338904 * -1.8849541f, 0.0f);
        func_0028D020(mtx, rot);
        vecAdd(&mtx[12], v);
        func_002750E0(D_003388FC, mtx);
        func_0028E8A0(quat, D_00338928, D_00338938, 1.0f);
        func_0028C990(mtx);
        func_0028EA30(quat, mtx);
        mtx[12] = D_00338918[0] + mtx[8] * 165.0f * D_00338904;
        mtx[13] = D_00338918[1] + mtx[9] * 165.0f * D_00338904;
        mtx[14] = D_00338918[2] + mtx[10] * 165.0f * D_00338904;
        func_00274ED8(D_00327A88, mtx, 0);
        if (func_0023EA98(D_003388E0[0]->node) && func_0023EA98(D_003388E0[1]->node) &&
            func_0023EA98(D_003388E0[2]->node) && func_0023EA98(D_003388A0[0]) &&
            func_0023EA98(D_003388A0[1]) && func_0023EA98(D_003388A0[2]) &&
            func_0023EA98(D_003388AC->node) && D_00338904 >= 1.0f) {
            WFrames *f;

            D_003388CC = 0.0f;
            D_00338948 = 3;
            D_00338904 = 0.0f;
            func_0024D2C0(func_0024DC88(D_003388E0[0], D_002F6AA0), 0);
            func_001C91E8(D_003388AC);
            f = func_001C8248(D_003388AC, D_002F6AA8, 0);
            func_001CE8E0(D_003388AC->anim, 2, f->start, f->end, f->speed, 0.0f);
            func_00122498(D_003388AC);
            func_0023B750(D_003388E0[0]->node);
            func_0023B750(D_003388E0[1]->node);
            func_0023B750(D_003388E0[2]->node);
            func_0023B750(D_003388A0[0]);
            func_0023B750(D_003388A0[1]);
            func_0023B750(D_003388A0[2]);
            func_00274660(D_003388D4, D_003388A0[0], 8);
            func_00274660(D_003388D4, D_003388A0[1], 8);
            func_00274660(D_003388D4, D_003388A0[2], 8);
            func_00274660(D_003388D4, D_003388AC->node, 8);
        }
        break;
    case 3:
        mode = 1;
        D_003388C8 = (1.0f - D_003388CC) * (1.0f - D_003388CC) * 50.0f;
        D_003388CC += 0.02f;
        if (D_003388CC >= 1.0f) {
            D_003388CC = 1.0f;
            D_003388C8 = 0.0f;
            D_00338948 = 5;
        }
        break;
    case 5:
        mode = 1;
        D_003388C8 = (D_003388C8 * 4.0f + 2.0f * ((f32)D_0033894C * 3.1415927f)) / 5.0f;
        if (BUTTON(D_00327A68) || BUTTON(D_00327A3C) == 1) {
            s32 j = D_0033894C - 1;

            WRAP3(j);
            if (D_003388E0[j] && D_003388B0[j] && *D_003388B0[j] != 0.0f) {
                D_0033894C--;
                func_0024D2C0(func_0024DC88(D_003388E0[0], D_002F6AC0), 0);
            }
        }
        if (BUTTON(D_00327A64) || BUTTON(D_00327A3C) == -1) {
            sel = D_0033894C + 1;
            WRAP3(sel);
            if (D_003388E0[sel] && D_003388B0[sel] && *D_003388B0[sel] != 0.0f) {
                D_0033894C++;
                func_0024D2C0(func_0024DC88(D_003388E0[0], D_002F6AC0), 0);
            }
        }
        if (BUTTON(D_00327A4C) && D_003388E0[sel] && D_003388B0[sel]) {
            D_003388CC = 1.0f;
            D_00338948 = 6;
            *D_003388B0[sel] = 1.0f;
        }
        if (BUTTON(D_00327A54)) {
            D_003388CC = 0.0f;
            D_00338948 = 8;
            D_00338904 = 0.0f;
            D_003388C8 = 50.0f;
            func_00275280(D_003388E0[0]->node, m);
            vecSet(off, 0.0f, 0.0f, 100.0f);
            func_0028D5A8(off, m);
            func_0028BA40(&m[12], off);
            func_00274ED8(PLAYER->node, m, 0);
            func_002751D8(PLAYER->node);
        }
        break;
    case 6: {
        WWorld *w;

        mode = 1;
        w = func_0023F970(D_003388E0[sel]->node);
        func_00274298(PLAYER->node, *PLAYER->node->unk2C);
        func_00274660(w->unkE0, PLAYER->node, 8);
        func_00274298(D_00327A88, *D_00327A88->unk2C);
        func_00274660(w->unkE0, D_00327A88, 8);
        func_00275280(D_003388E0[sel]->node, m);
        vecSet(off, 0.0f, 0.0f, 100.0f);
        func_0028D5A8(off, m);
        func_0028BA40(&m[12], off);
        func_00274ED8(PLAYER->node, m, 0);
        func_002751D8(PLAYER->node);
        func_00122498(PLAYER);
        func_0023F9F0(PLAYER);
        D_003388C0 = func_0024DD18(D_002F6AC8);
        func_0024D2C0(D_003388C0, 0);
        D_00338948 = 7;
        break;
    }
    case 7:
        mode = 2;
        D_003388C8 = (1.0f - D_003388CC) * (1.0f - D_003388CC) * 50.0f;
        D_003388CC -= 0.02f;
        if (D_003388CC < 0.0f) {
            D_003388CC = 0.0f;
            if (func_0023EB70(func_0023F970(D_003388E0[sel]->node))) {
                mode = 0;
                D_00338948 = 8;
                if (D_003388C0) {
                    func_0024D438(D_003388C0);
                }
                D_003388C0 = 0;
            }
        }
        break;
    case 8:
        mode = 2;
        D_00338904 -= 0.1f;
        if (D_00338904 < 0.0f) {
            D_00338904 = 0.0f;
            D_00338948 = 0x63;
        }
        func_002753F0(D_003388FC, v);
        func_0028C990(mtx);
        vecSet(&mtx[12], -v[0], -v[1], -v[2]);
        func_0028C990(rot);
        func_0028DF00(rot, 0.0f, D_00338904 * -1.256636f, 0.0f);
        func_0028D020(mtx, rot);
        vecAdd(&mtx[12], v);
        func_002750E0(D_003388FC, mtx);
        break;
    case 0x63:
        func_001C8F70(PLAYER);
        mode = 0;
        func_0023B9C0();
        func_0023B798(D_003388E0[0]->node);
        func_0023B798(D_003388E0[1]->node);
        func_0023B798(D_003388E0[2]->node);
        func_00274298(D_003388D4, D_003388A0[0]);
        func_00274298(D_003388D4, D_003388A0[1]);
        func_00274298(D_003388D4, D_003388A0[2]);
        func_001A4198(D_003388A0[0], 1);
        func_001A4198(D_003388A0[1], 1);
        func_001A4198(D_003388A0[2], 1);
        func_0023B798(D_003388A0[0]);
        func_0023B798(D_003388A0[1]);
        func_0023B798(D_003388A0[2]);
        func_001C9328(D_003388AC);
        func_00274298(D_003388D4, D_003388AC->node);
        func_001A4198(D_003388AC->node, 1);
        func_002756A8(D_003388AC->node, 1);
        if (D_003388BC) {
            func_002756A8(D_003388BC, 1);
        }
        func_001619A8(1);
        func_0015EC50(1);
        func_001C44C8();
        D_00338948 = 0;
        func_00140718();
        break;
    }

    switch (mode) {
    case 0:
        func_002756A8(D_003388AC->node, 0);
        for (i = 0; i < 3; i++) {
            func_002756A8(D_003388A0[i], 0);
            func_0028DA90(m, 0.0f);
            func_00274ED8(D_003388A0[i], m, 0);
            if (D_00338948 == 1) {
                func_002751D8(D_003388A0[i]);
            }
        }
        break;
    case 1:
        func_002756A8(D_003388AC->node, 0);
        for (i = 0; i < 3; i++) {
            show(D_003388A0[i], isShown(i));
            matIdentity(m);
            matRotX(m, 3.1415927f);
            matRotY(m, D_003388CC);
            m[12] = fsin(ringAngle(i)) * 200.0f * D_003388CC;
            m[13] = D_003388CC * -80.0f + 32.0f;
            m[14] = -fcos(ringAngle(i)) * 200.0f * D_003388CC + 400.0f;
            setMatrix(D_003388A0[i], m);
            if (D_00338948 == 1) {
                refresh(D_003388A0[i]);
            }
        }
        break;
    case 2:
        func_002756A8(D_003388A0[0], 0);
        func_002756A8(D_003388A0[1], 0);
        func_002756A8(D_003388A0[2], 0);
        func_002756A8(D_003388AC->node, 1);
        func_0028C990(m);
        func_0028DE50(m, (D_002F6AE0 - D_003388C8) / 3.0f);
        func_0028DA90(m, D_003388CC);
        m[12] = func_0028AFE8((D_002F6AE0 - D_003388C8) / 3.0f) * 200.0f * D_003388CC;
        m[13] = -func_0028B230((D_002F6AE0 - D_003388C8) / 3.0f) * 200.0f * D_003388CC + 32.0f;
        m[14] = D_003388CC * 100.0f + 220.0f;
        func_00274ED8(D_003388AC->node, m, 0);
        func_001A4328(D_003388AC->node, 1, D_003388CC);
        if (D_003388CC >= 0.98f) {
            func_002751D8(D_003388AC->node);
        }
        break;
    }

    if (BUTTON(D_003279F0)) {
        func_001C4058(8);
    }
    func_00140400();
    func_0024E898();
    if (D_0031BF20 != 4) {
        if (D_003388C4) {
            func_002756A8(D_003388AC->node, 0);
        } else {
            func_002756A8(D_003388AC->node, 1);
        }
    }
}
