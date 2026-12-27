#include "common.h"

typedef struct { f32 a[3]; f32 b[3]; f32 life; s32 next; } Trail1BB;
typedef struct { u8 pad[0x20]; u16 flags; } Node1BB;

extern s32 D_0031A690;
extern Node1BB *D_0031A694;
extern s32 D_0031A698[];
extern u8 D_0031A6A0[];
extern Trail1BB D_0031A708[];
extern Trail1BB D_0031B388;
extern s32 D_0031B3AC;
extern s32 D_0031BEB8;
extern s32 D_0031BEBC;
extern s32 D_0031BEC0;
extern s32 D_002DD740;
extern s32 D_002FAA70[];
extern f32 *D_00348F60;
extern f32 *D_00348F64;
extern s32 *D_00348F68;
extern char D_002ECC08[];
extern char D_002ECC10[];
extern char D_002ECC18[];
extern s32 func_00259C20(void *, char *);
extern void func_00259CD8(void *, s32, f32 (*)[4]);
extern void func_00275280(void *, f32 (*)[4]);
extern Node1BB *func_00275660(void *, char *, s32);
extern void func_00283618(void);
extern void func_002839D8(f32 (*)[4]);
extern void func_0028AE48(void);
extern void func_0028C990(f32 (*)[4]);
extern void func_0028D020(f32 (*)[4], f32 (*)[4]);
extern void func_00297F38(s32, s32);
extern void func_00298230(void);
extern void func_00298840(void);
extern void func_002AAA48(s32 *);

#define PLAYER1BB D_0031BEB4.unk0
#define SKEL1BB (*(void **)(PLAYER1BB + 0x98))
#define MODEL1BB (*(void **)(PLAYER1BB + 0x2C))

static inline void findBones1BB(void) {
    D_0031A698[0] = func_00259C20(SKEL1BB, D_002ECC08);
    D_0031A698[1] = func_00259C20(SKEL1BB, D_002ECC10);
}

static inline s32 findFree1BB(void) {
    s32 found = -1;
    s32 i;
    for (i = 0; i < 100; i++) {
        if (!D_0031A6A0[i]) {
            found = i;
            break;
        }
    }
    return found;
}

static inline void vtxPos1BB(f32 *p) {
    if (D_002DD740 == D_002FAA70[0]) {
        func_00298230();
    }
    D_002DD740++;
    D_00348F60[0] = p[0];
    D_00348F60[1] = p[1];
    D_00348F60[2] = p[2];
    D_00348F60[3] = 1.0f;
    D_00348F60 += 16;
}

static inline void vtxCol1BB(f32 *c) {
    D_00348F68[0] = c[0] * 128.0f;
    D_00348F68[1] = c[1] * 128.0f;
    D_00348F68[2] = c[2] * 128.0f;
    D_00348F68[3] = c[3] * 128.0f;
    D_00348F68 += 16;
}

static inline void vtxUv1BB(f32 u, f32 v) {
    D_00348F64[0] = u;
    D_00348F64[1] = v;
    D_00348F64[2] = 1.0f;
    D_00348F64[3] = 1.0f;
    D_00348F64 += 16;
}

static inline void addTrail1BB(f32 *a, f32 *b) {
    s32 n = findFree1BB();
    if (n != -1) {
        D_0031A708[n].a[0] = a[0];
        D_0031A708[n].a[1] = a[1];
        D_0031A708[n].a[2] = a[2];
        D_0031A708[n].b[0] = b[0];
        D_0031A708[n].b[1] = b[1];
        D_0031A708[n].b[2] = b[2];
        D_0031A708[n].life = 1.0f;
        D_0031A708[n].next = D_0031B388.next;
        D_0031A6A0[n] = 1;
        D_0031B388.next = n;
    }
}

void func_001BBE40(void) {
    f32 mtxA[4][4];
    f32 mtxB[4][4];
    s32 cfg[21];
    f32 colA[4];
    f32 colB[4];
    f32 world[4][4];
    f32 view[4][4];
    s32 i;
    Trail1BB *prev;
    Trail1BB *cur;

    if (D_0031A690 != PLAYER1BB) {
        if (PLAYER1BB == D_0031BEBC) {
            findBones1BB();
        }
        if (PLAYER1BB == D_0031BEB8) {
            findBones1BB();
        }
        if (PLAYER1BB == D_0031BEC0) {
            findBones1BB();
        }
        D_0031A694 = func_00275660(MODEL1BB, D_002ECC18, 0);
    }
    D_0031A690 = PLAYER1BB;
    if (D_0031A698[0] != -1 && D_0031A698[1] != -1) {
        func_00259CD8(SKEL1BB, D_0031A698[0], mtxA);
        func_00259CD8(SKEL1BB, D_0031A698[1], mtxB);
        func_00275280(MODEL1BB, world);
        func_0028D020(mtxA, world);
        func_0028D020(mtxB, world);
        if ((D_0031A694->flags ^ 1) & 1) {
            addTrail1BB(mtxA[3], mtxB[3]);
        }
        for (i = D_0031B388.next; i != -1; i = D_0031A708[i].next) {
            D_0031A708[i].life -= 0.1f;
        }
        prev = &D_0031B388;
        while (prev->next != -1) {
            cur = &D_0031A708[prev->next];
            if (cur->life < 0.0f) {
                D_0031A6A0[prev->next] = 0;
                prev->next = cur->next;
            } else {
                prev = cur;
            }
        }
        func_0028AE48();
        func_0028C990(view);
        func_002839D8(view);
        func_00283618();
        cfg[0] = 2;
        cfg[1] = 2;
        cfg[2] = D_0031B3AC;
        cfg[6] = 0;
        cfg[10] = 4;
        cfg[11] = 5;
        cfg[12] = 0;
        cfg[18] = 0;
        cfg[17] = 0;
        cfg[19] = 2;
        func_002AAA48(cfg);
        colB[0] = 1.0f;
        colA[0] = 1.0f;
        colB[1] = 1.0f;
        colB[2] = 0.2f;
        colA[1] = 1.0f;
        colA[2] = 0.2f;
        func_00297F38(3, 7);
        prev = &D_0031B388;
        while (prev->next != -1) {
            cur = &D_0031A708[prev->next];
            if (prev != &D_0031B388) {
                colA[3] = prev->life;
                colB[3] = cur->life;
                vtxPos1BB(prev->a);
                vtxCol1BB(colA);
                vtxUv1BB(0.0f, 0.0f);
                vtxPos1BB(prev->b);
                vtxCol1BB(colA);
                vtxUv1BB(1.0f, 0.0f);
                vtxPos1BB(cur->a);
                vtxCol1BB(colB);
                vtxUv1BB(0.0f, 1.0f);
                vtxPos1BB(prev->b);
                vtxCol1BB(colA);
                vtxUv1BB(1.0f, 0.0f);
                vtxPos1BB(cur->a);
                vtxCol1BB(colB);
                vtxUv1BB(0.0f, 1.0f);
                vtxPos1BB(cur->b);
                vtxCol1BB(colB);
                vtxUv1BB(1.0f, 1.0f);
            }
            prev = &D_0031A708[prev->next];
        }
        func_00298840();
    }
}
