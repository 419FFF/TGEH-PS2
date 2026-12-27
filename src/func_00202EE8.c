#include "common.h"

typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx202;
typedef struct { u8 pad0[0x2C]; void *node; } Obj202;
typedef struct { s32 id[2]; s32 pad[2]; Mtx202 mtx[2]; } Pair202;
typedef struct {
    s32 state; f32 timer; Obj202 *objs[7]; Obj202 *marker; u8 pad28[0x250 - 0x28];
    s32 count; s32 selected; s32 cursor; u8 pad25C[4]; Mtx202 saved; Pair202 pair[2];
    s32 twoPairs; u8 pad3C4[0x3D8 - 0x3C4]; f32 dir[2][3]; f32 side[3]; f32 duration; u8 pad400[8];
    s32 total; s32 time; s32 frame; s32 pad414; s32 reward;
} Game202;
typedef struct { u8 pad0[0x10]; s16 w; u8 pad12[6]; } Btn202;
typedef struct { u8 pad0[0x10]; Btn202 *btn; } Pad202;

extern Game202 D_0032A910;
extern f32 D_002DAB30;
extern Pad202 *D_0031BEC4;
extern s32 D_003279B8, D_003279D8;
extern void *D_00320058;
extern void *D_00339174, *D_00339178, *D_0033917C;
extern char D_002F3380[], D_002F3390[], D_002F33A0[], D_002F33D8[], D_002F33E8[], D_002F3408[];
extern char D_002F3418[], D_002F3430[], D_002F3448[];
extern void func_001C90B8(s32);
extern void func_00275280(void *, Mtx202 *);
extern void func_00274ED8(void *, Mtx202 *, s32);
extern void func_00202E58(Mtx202 *, f32);
extern void func_002756A8(void *, s32);
extern void *func_00275660(void *, char *, s32);
extern void func_00202768(void);
extern f32 func_0028AFE8(f32);
extern f32 func_0028B230(f32);
extern s32 func_0024DC88(Obj202 *, char *);
extern void func_0024D438(s32);
extern void func_002751D8(void *);
extern void func_00254048(void *, void *, void *);
extern f32 *func_001C8248(void *, char *, s32);
extern void func_001C8F70(s32);
extern void func_001E7EA0(s32);

#define G D_0032A910

#define SETCUP(off, on) \
    func_002756A8(func_00275660(G.objs[G.cursor]->node, D_002F33D8, 0), off); \
    func_002756A8(func_00275660(G.objs[G.cursor]->node, D_002F33E8, 0), on)

#define MOVEMARKER(p, a, b) \
    func_00275280(G.marker->node, &tmp); \
    tmp.m[3][0] += G.pair[p].mtx[b].m[3][0] - G.pair[p].mtx[a].m[3][0]; \
    tmp.m[3][2] += G.pair[p].mtx[b].m[3][2] - G.pair[p].mtx[a].m[3][2]; \
    func_00274ED8(G.marker->node, &tmp, 0)

static inline void lift202(Mtx202 *m, Mtx202 *saved) {
    *m = *saved;
    func_00202E58(m, G.timer / 0.4f);
}

static inline void drop202(Mtx202 *m, Mtx202 *saved) {
    *m = *saved;
    func_00202E58(m, 1.0f - G.timer / 0.4f);
}

static inline void copy202(Mtx202 *d, Mtx202 *s) {
    *d = *s;
}

void func_00202EE8(void) {
    Mtx202 m;
    Mtx202 tmp;

    G.timer += D_002DAB30;
    G.frame++;
    switch (G.state) {
    case 0:
        G.state = 1;
        func_001C90B8(D_0031BEB4.unk0);
        break;
    case 1:
        if (G.timer > 3.0f) {
            G.state = 2;
            func_00275280(G.objs[G.selected]->node, &G.saved);
            G.timer = 0.0f;
        }
        break;
    case 2:
        lift202(&m, &G.saved);
        func_00274ED8(G.objs[G.selected]->node, &m, 0);
        if (G.timer > 0.4f) {
            G.state = 3;
            G.timer = 0.0f;
        }
        break;
    case 3:
        if (G.timer > 0.6f) {
            G.state = 4;
            G.timer = 0.0f;
        }
        break;
    case 4:
        drop202(&m, &G.saved);
        func_00274ED8(G.objs[G.selected]->node, &m, 0);
        if (G.timer > 0.4f) {
            G.state = 5;
            G.timer = 0.0f;
            func_002756A8(G.marker->node, 0);
        }
        break;
    case 5:
        if (G.timer > 0.5f) {
            G.timer = 0.0f;
            G.state = 6;
            func_00202768();
        }
        break;
    case 6: {
        f32 a = G.timer * 3.14159274f / G.duration;

        copy202(&m, &G.pair[0].mtx[0]);
        m.m[3][0] += func_0028AFE8(a) * G.side[0] * 40.0f;
        m.m[3][2] += func_0028AFE8(a) * G.side[2] * 40.0f;
        m.m[3][0] += (func_0028B230(a) - 1.0f) * 0.5f * G.dir[0][0];
        m.m[3][2] += (func_0028B230(a) - 1.0f) * 0.5f * G.dir[0][2];
        func_00274ED8(G.objs[G.pair[0].id[0]]->node, &m, 0);
        copy202(&m, &G.pair[0].mtx[1]);
        m.m[3][0] -= func_0028AFE8(a) * G.side[0] * 40.0f;
        m.m[3][2] -= func_0028AFE8(a) * G.side[2] * 40.0f;
        m.m[3][0] -= (func_0028B230(a) - 1.0f) * 0.5f * G.dir[0][0];
        m.m[3][2] -= (func_0028B230(a) - 1.0f) * 0.5f * G.dir[0][2];
        func_00274ED8(G.objs[G.pair[0].id[1]]->node, &m, 0);
        if (G.twoPairs) {
            copy202(&m, &G.pair[1].mtx[0]);
            m.m[3][0] += func_0028AFE8(a) * G.side[0] * 40.0f;
            m.m[3][2] += func_0028AFE8(a) * G.side[2] * 40.0f;
            m.m[3][0] += (func_0028B230(a) - 1.0f) * 0.5f * G.dir[1][0];
            m.m[3][2] += (func_0028B230(a) - 1.0f) * 0.5f * G.dir[1][2];
            func_00274ED8(G.objs[G.pair[1].id[0]]->node, &m, 0);
            copy202(&m, &G.pair[1].mtx[1]);
            m.m[3][0] -= func_0028AFE8(a) * G.side[0] * 40.0f;
            m.m[3][2] -= func_0028AFE8(a) * G.side[2] * 40.0f;
            m.m[3][0] -= (func_0028B230(a) - 1.0f) * 0.5f * G.dir[1][0];
            m.m[3][2] -= (func_0028B230(a) - 1.0f) * 0.5f * G.dir[1][2];
            func_00274ED8(G.objs[G.pair[1].id[1]]->node, &m, 0);
        }
        if (G.timer > G.duration) {
            func_0024D438(func_0024DC88(G.objs[G.selected], D_002F3408));
            G.state = 6;
            G.timer = 0.0f;
            func_00274ED8(G.objs[G.pair[0].id[0]]->node, &G.pair[0].mtx[0], 0);
            func_00274ED8(G.objs[G.pair[0].id[1]]->node, &G.pair[0].mtx[1], 0);
            func_002751D8(G.objs[G.pair[0].id[0]]->node);
            func_002751D8(G.objs[G.pair[0].id[1]]->node);
            if (G.twoPairs) {
                func_00274ED8(G.objs[G.pair[1].id[0]]->node, &G.pair[1].mtx[0], 0);
                func_00274ED8(G.objs[G.pair[1].id[1]]->node, &G.pair[1].mtx[1], 0);
                func_002751D8(G.objs[G.pair[1].id[0]]->node);
                func_002751D8(G.objs[G.pair[1].id[1]]->node);
            }
            if (G.selected == G.pair[0].id[0]) {
                MOVEMARKER(0, 0, 1);
                G.selected = G.pair[0].id[1];
            } else if (G.selected == G.pair[0].id[1]) {
                MOVEMARKER(0, 1, 0);
                G.selected = G.pair[0].id[0];
            }
            if (G.twoPairs) {
                if (G.selected == G.pair[1].id[0]) {
                    MOVEMARKER(1, 0, 1);
                    G.selected = G.pair[1].id[1];
                } else if (G.selected == G.pair[1].id[1]) {
                    MOVEMARKER(1, 1, 0);
                    G.selected = G.pair[1].id[0];
                }
            }
            G.time++;
            G.timer = 0.0f;
            if (G.time != G.total)
                G.state = 7;
            else
                G.state = 8;
        }
        break;
    }
    case 7:
        if (G.timer > 0.1f) {
            func_00202768();
            G.timer = 0.0f;
            G.state = 6;
        }
        break;
    case 8: {
        f32 dir;

        SETCUP(1, 0);
        dir = D_0031BEC4->btn[D_003279B8].w;
        if (D_0031BEC4->btn[12].w)
            dir = -1.0f;
        if (D_0031BEC4->btn[13].w)
            dir = 1.0f;
        if (dir < -0.5f && G.cursor > 0)
            G.cursor--;
        if (dir > 0.5f && G.cursor < G.count - 1)
            G.cursor++;
        if (G.frame & 2) {
            SETCUP(0, 1);
        }
        if (D_0031BEC4->btn[D_003279D8].w) {
            SETCUP(1, 0);
            func_002756A8(G.marker->node, 1);
            G.state = 9;
            func_00275280(G.objs[G.cursor]->node, &G.saved);
            G.timer = 0.0f;
        }
        break;
    }
    case 9:
        lift202(&m, &G.saved);
        func_00274ED8(G.objs[G.cursor]->node, &m, 0);
        if (G.timer > 0.4f) {
            if (G.cursor == G.selected) {
                G.timer = 0.0f;
                G.state = 10;
            } else {
                G.timer = 0.0f;
                G.state = 11;
                func_00275280(G.objs[G.selected]->node, &G.saved);
            }
        }
        break;
    case 10:
        if (G.timer > 1.0f) {
            G.timer = 0.0f;
            G.state = 12;
        }
        break;
    case 11:
        lift202(&m, &G.saved);
        func_00274ED8(G.objs[G.selected]->node, &m, 0);
        if (G.timer > 0.4f) {
            G.timer = 0.0f;
            G.state = 13;
        }
        break;
    case 12:
        if (G.timer > 3.0f) {
            if (G.reward == 1) {
                func_00254048(D_00339174, D_00320058, D_00320058);
                *func_001C8248(D_00320058, D_002F3380, 0) = 1.0f;
            }
            if (G.reward == 2) {
                func_00254048(D_00339178, D_00320058, D_00320058);
                *func_001C8248(D_00320058, D_002F3390, 0) = 1.0f;
            }
            if (G.reward == 3) {
                func_00254048(D_0033917C, D_00320058, D_00320058);
                *func_001C8248(D_00320058, D_002F33A0, 0) = 1.0f;
            }
            if (*func_001C8248(D_00320058, D_002F3380, 0) == 0.0f)
                *func_001C8248(D_00320058, D_002F3418, 0) += 1.0f;
            if (*func_001C8248(D_00320058, D_002F3390, 0) == 0.0f)
                *func_001C8248(D_00320058, D_002F3430, 0) += 1.0f;
            if (*func_001C8248(D_00320058, D_002F33A0, 0) == 0.0f)
                *func_001C8248(D_00320058, D_002F3448, 0) += 1.0f;
            func_001C8F70(D_0031BEB4.unk0);
            func_001E7EA0(0xF);
        }
        break;
    case 13:
        if (G.timer > 3.0f) {
            func_001C8F70(D_0031BEB4.unk0);
            func_001E7EA0(0xF);
        }
        break;
    }
}
