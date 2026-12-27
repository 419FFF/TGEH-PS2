#include "common.h"

typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx_AF90;
typedef struct { f32 x, y, z, w; } Vec4_AF90;
typedef struct {
    u8 pad0[0x14];
    u8 flag;
    u8 pad15[0x17];
    s32 node;
    u8 pad30[0x34];
    u8 anim[4];
} Obj_AF90;
typedef struct {
    Obj_AF90 *obj;
    s32 state;
    f32 time;
    Mtx_AF90 mtx;
    f32 speed;
    f32 offset;
} Ent_AF90;
typedef struct {
    s32 state;
    Obj_AF90 *boss;
    f32 timer;
    s32 fallAnim;
    s32 frames;
    Ent_AF90 stalag[15];
    Ent_AF90 floor;
    f32 lava;
    u8 pad624[0x4C];
    s32 stage;
    f32 fireStart;
    f32 fireEnd;
    s32 arcOn;
    s32 unk680;
    u8 pad684[0x2D0];
    s32 attacks;
    u8 pad958[8];
    s32 attackFlag;
    s32 firing;
    f32 hitTimer;
    s32 hit;
    s32 done;
    Vec4_AF90 playerPos;
} State_AF90;
typedef struct { s32 start; s32 end; f32 time; } Anim_AF90;
typedef struct { u32 start; u32 end; } Range_AF90;

extern State_AF90 D_003374B0;
extern f32 D_002DAB30;
extern s32 D_002DC188[];
extern s32 D_002DC198[];
extern s32 D_002DC1A8[];
extern s32 D_002DC1B4;
extern s32 D_00320058;
extern s32 D_00339184;
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;
extern char D_002F5868[], D_002F5948[], D_002F59A8[], D_002F59F8[], D_002F5A10[], D_002F5A20[], D_002F5A38[];
extern char D_002F5A48[], D_002F5A68[], D_002F5A70[], D_002F5A88[], D_002F5A98[], D_002F5AB0[], D_002F5AC8[];
extern char D_002F5AD8[], D_002F5AE8[];

void func_0010CD38(Obj_AF90 *);
void func_0010CED8(Obj_AF90 *, s32, s32);
void func_0015EC50(s32);
void func_00167880(s32, f32, f32);
void func_001B3FF0(const char *, Obj_AF90 *, Mtx_AF90 *, s32, s32);
void func_001B5108(Mtx_AF90 *);
s32 func_001C8008(const char *);
void *func_001C8248(Obj_AF90 *, const char *, s32);
void func_001C8F70(Obj_AF90 *);
void func_001CD4D8(s32);
void func_001CD5F8(s32);
void func_001CE058(s32, s32, s32, s32, f32, f32);
f32 func_001CE368(s32);
void func_001CE8E0(void *, s32, s32, s32, f32, f32);
f32 func_001CE968(void *);
s32 func_001CE9C8(void *);
void func_001E7EA0(s32);
void func_002292F8(void);
void func_00229840(Obj_AF90 *, s32);
void func_0022A7E0(s32);
void func_0022A848(Obj_AF90 *, s32, f32);
void func_0022A890(Ent_AF90 *);
void func_0022BE40(s32);
void func_0024D2C0(s32, s32);
void func_0024D438(s32);
void func_0024DC68(s32, f32);
s32 func_0024DC88(Obj_AF90 *, const char *);
s32 func_0024DD18(const char *);
void func_0024E060(s32, s32);
void func_00254048(s32, s32, s32);
void func_00274ED8(s32, Mtx_AF90 *, s32);
void func_002751D8(s32);
void func_00275280(s32, Mtx_AF90 *);
void func_002756A8(s32, s32);

static inline u32 rnd_AF90(void) {
    u32 i = D_00346234;
    u32 j = D_00346238;
    u32 *s = &D_00346208[i];
    s32 top = 10;
    u32 mask = 0x7FFFFF;
    u32 v = *s + D_00346208[j];
    *s = (v << 3) | (v >> 29);
    if (--D_00346234 >= 11) D_00346234 = top;
    if (--D_00346238 >= 11) D_00346238 = top;
    return *s & mask;
}
static inline f32 bits_AF90(u32 x) { return *(f32 *)&x; }
static inline f32 frnd_AF90(void) {
    u32 one = 0x3F800000;
    return bits_AF90(rnd_AF90() | one) - 1.0f;
}

static inline void setPos_AF90(Vec4_AF90 *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

static inline void lower_AF90(Mtx_AF90 *dst, Mtx_AF90 *src, f32 off) {
    *dst = *src;
    dst->m[3][1] -= off;
}

void func_0022AF90(void) {
    Mtx_AF90 copy;
    Mtx_AF90 playerMtx;
    Mtx_AF90 mtx;
    s32 i;
    s32 qa = 0, qb = 1, qc = 2;

    D_003374B0.timer += D_002DAB30;
    D_003374B0.frames++;
    switch (D_003374B0.state) {
    case 0:
        D_003374B0.state = 1;
        D_003374B0.timer = 0.0f;
        D_003374B0.attackFlag = 0;
        break;
    case 1:
        if (D_003374B0.timer > 2.0f) {
            s32 last;
            D_003374B0.state = 2;
            func_001CE058(D_003374B0.fallAnim, 1, 0, 0xFFFF, 24.0f, 0.0f);
            D_003374B0.timer = 0.0f;
            func_00274ED8(D_003374B0.floor.obj->node, &D_003374B0.floor.mtx, 0);
            func_001C8F70(D_003374B0.floor.obj);
            func_0010CD38(D_003374B0.floor.obj);
            D_003374B0.floor.obj->flag = 1;
            D_003374B0.floor.offset = 0.0f;
            i = D_002DC198[D_003374B0.stage];
            last = D_002DC1A8[D_003374B0.stage];
            for (; i < last; i++) {
                D_003374B0.stalag[i].state = 0;
                func_00274ED8(D_003374B0.stalag[i].obj->node, &D_003374B0.stalag[i].mtx, 0);
                func_001C8F70(D_003374B0.stalag[i].obj);
                func_0010CD38(D_003374B0.stalag[i].obj);
                D_003374B0.stalag[i].obj->flag = 1;
                D_003374B0.stalag[i].offset = 0.0f;
            }
        }
        break;
    case 2:
        if (func_001CE368(D_003374B0.fallAnim) >= 22.0f) {
            s32 last;
            func_0024D2C0(func_0024DD18(D_002F59F8), 0);
            func_00275280(D_003374B0.boss->node, &mtx);
            func_001B5108(&mtx);
            mtx.m[3][2] += mtx.m[2][2] * 100.0f - mtx.m[0][2] * 150.0f;
            func_001B3FF0(D_002F5A10, D_003374B0.boss, &mtx, 0, 0);
            func_00167880(0, 10.0f, 1.0f);
            D_003374B0.state = 3;
            D_003374B0.timer = 0.0f;
            i = D_002DC198[D_003374B0.stage];
            last = D_002DC1A8[D_003374B0.stage];
            for (; i < last; i++) {
                qa = qb ^ 5; qb = qa & qc; qc = qb | qa;
                qa = qb ^ 5; qb = qa & qc; qc = qb | qa;
                qa = qb ^ 5; qb = qa & qc; qc = qb | qa;
                qa = qb ^ 5; qb = qa & qc; qc = qb | qa;
                qa = qb ^ 5; qb = qa & qc; qc = qb | qa;
                qa = qb ^ 5; qb = qa & qc; qc = qb | qa;
                D_003374B0.stalag[i].state = 2;
                func_0024DC68(func_0024DC88(D_003374B0.stalag[i].obj, D_002F5948), 0.5f);
                func_0024D2C0(func_0024DC88(D_003374B0.stalag[i].obj, D_002F5948), 1);
                D_003374B0.stalag[i].speed = frnd_AF90() * 500.0f;
                D_003374B0.stalag[i].offset = 0.0f;
                func_002756A8(D_003374B0.stalag[i].obj->node, 1);
            }
            D_003374B0.lava = 0.0f;
        }
        break;
    case 3:
        if (D_003374B0.timer > 3.0f) {
            Anim_AF90 *anim;
            Range_AF90 *range;
            D_003374B0.state = 4;
            anim = (Anim_AF90 *)func_001C8248(D_003374B0.boss, D_002F5A20, 0);
            func_001CE8E0(D_003374B0.boss->anim, 1, anim->start, anim->end, anim->time, 0.2f);
            range = (Range_AF90 *)func_001C8248(D_003374B0.boss, D_002F5A38, 0);
            D_003374B0.fireStart = range->start;
            D_003374B0.fireEnd = range->end;
            D_003374B0.arcOn = 0;
            D_003374B0.unk680 = 0;
        }
        break;
    case 4: {
        f32 t = func_001CE968(D_003374B0.boss->anim);
        if (t >= D_003374B0.fireStart) {
            if (D_003374B0.lava == 0.0f) {
                func_0024D2C0(func_0024DD18(D_002F5A48), 1);
            }
            D_003374B0.lava += D_002DAB30 * 125.0f;
            if (D_003374B0.lava > 250.0f) {
                D_003374B0.lava = 250.0f;
                D_003374B0.state = 5;
                D_003374B0.timer = 0.0f;
                D_003374B0.attackFlag = 0;
                D_003374B0.attacks = 0;
                func_0024D438(func_0024DD18(D_002F5A48));
            }
        }
        D_003374B0.firing = 0;
        if (t >= D_003374B0.fireStart && t <= D_003374B0.fireEnd) {
            f32 ratio;
            D_003374B0.firing = 1;
            if (!D_003374B0.arcOn) {
                D_003374B0.arcOn = 1;
                func_0024D2C0(func_0024DC88(D_003374B0.boss, D_002F5A68), 1);
            }
            ratio = (t - D_003374B0.fireStart) / (D_003374B0.fireEnd - D_003374B0.fireStart);
            if (D_003374B0.arcOn) {
                func_0022A848(D_003374B0.boss, 1, ratio);
            }
        } else if (D_003374B0.arcOn) {
            D_003374B0.arcOn = 0;
            func_0024D438(func_0024DC88(D_003374B0.boss, D_002F5A68));
        }
        break;
    }
    case 5:
        if (D_003374B0.attackFlag) {
            Anim_AF90 *anim;
            Range_AF90 *range;
            D_003374B0.state = 6;
            anim = (Anim_AF90 *)func_001C8248(D_003374B0.boss, D_002F5A70, 0);
            func_001CE8E0(D_003374B0.boss->anim, 1, anim->start, anim->end, anim->time, 0.2f);
            range = (Range_AF90 *)func_001C8248(D_003374B0.boss, D_002F5A88, 0);
            D_003374B0.fireStart = range->start;
            D_003374B0.fireEnd = range->end;
        }
        func_00275280(*(s32 *)(D_0031BEB4.unk0 + 0x2C), &playerMtx);
        setPos_AF90(&D_003374B0.playerPos, playerMtx.m[3][0], playerMtx.m[3][1], playerMtx.m[3][2], playerMtx.m[3][3]);
        break;
    case 6: {
        f32 t;
        D_003374B0.firing = 0;
        t = func_001CE968(D_003374B0.boss->anim);
        if (t >= D_003374B0.fireStart && t <= D_003374B0.fireEnd) {
            D_003374B0.firing = 1;
            if (!(D_003374B0.frames & 1)) {
                func_0022A848(D_003374B0.boss, 0, 0.0f);
            }
        }
        if (!D_003374B0.firing) {
            func_00275280(*(s32 *)(D_0031BEB4.unk0 + 0x2C), &playerMtx);
            setPos_AF90(&D_003374B0.playerPos, playerMtx.m[3][0], playerMtx.m[3][1], playerMtx.m[3][2], playerMtx.m[3][3]);
        }
        if (!func_001CE9C8(D_003374B0.boss->anim)) {
            D_003374B0.attacks++;
            if (D_003374B0.attacks >= D_002DC188[D_003374B0.stage]) {
                Anim_AF90 *anim;
                D_003374B0.state = 7;
                D_002DC1B4 = 0;
                D_003374B0.timer = 0.0f;
                anim = (Anim_AF90 *)func_001C8248(D_003374B0.boss, D_002F5A98, 0);
                func_001CE8E0(D_003374B0.boss->anim, 2, anim->start, anim->end, anim->time, 0.2f);
            } else {
                D_003374B0.state = 5;
                D_003374B0.timer = 0.0f;
                D_003374B0.attackFlag = 0;
            }
        }
        break;
    }
    case 7:
        if (D_003374B0.timer > 3.0f) {
            func_0015EC50(0x15);
            D_003374B0.state = 8;
            D_003374B0.timer = 0.0f;
            D_003374B0.hitTimer = 0.0f;
        }
        break;
    case 8:
        if (D_003374B0.timer > 8.0f && D_003374B0.floor.state != 6) {
            Anim_AF90 *anim;
            func_0015EC50(0x16);
            anim = (Anim_AF90 *)func_001C8248(D_003374B0.boss, D_002F5AB0, 0);
            func_001CE8E0(D_003374B0.boss->anim, 2, anim->start, anim->end, anim->time, 0.2f);
            D_003374B0.timer = 0.0f;
            D_003374B0.state = 0xB;
        } else if (D_003374B0.hit) {
            if (D_003374B0.floor.state != 6) {
                D_003374B0.hitTimer += D_002DAB30;
                if (D_003374B0.hitTimer > 3.0f) {
                    func_0015EC50(0x16);
                    func_0022BE40(0);
                    func_0024D2C0(func_0024DC88(D_003374B0.boss, D_002F5AC8), 0);
                    func_0024D2C0(func_0024DC88(D_003374B0.floor.obj, D_002F5948), 1);
                    D_003374B0.floor.state = 6;
                    D_003374B0.floor.speed = 500.0f;
                    D_003374B0.floor.time = 0.0f;
                    D_003374B0.floor.offset = 0.0f;
                }
            }
        } else {
            D_003374B0.hitTimer = 0.0f;
        }
        func_0024E060(func_0024DC88(D_003374B0.boss, D_002F5AD8), D_003374B0.hit);
        break;
    case 9:
        func_001CD4D8(0);
        func_0022BE40(0);
        func_0024E060(func_0024DC88(D_003374B0.boss, D_002F5AD8), D_003374B0.hit);
        D_003374B0.lava -= D_002DAB30 * 125.0f;
        if (func_001CE968(D_003374B0.boss->anim) >= 375.0f && D_003374B0.floor.state != 4) {
            func_0010CED8(D_003374B0.floor.obj, 0xFF, 1);
            D_003374B0.floor.offset = -200.0f;
            D_003374B0.floor.state = 4;
            func_00275280(D_003374B0.floor.obj->node, &mtx);
            mtx.m[3][1] += 100.0f;
            lower_AF90(&copy, &D_003374B0.floor.mtx, D_003374B0.floor.offset);
            func_00274ED8(D_003374B0.floor.obj->node, &copy, 0);
            func_002751D8(D_003374B0.floor.obj->node);
        }
        if (D_003374B0.lava < 0.0f) {
            func_0024D438(func_0024DD18(D_002F59A8));
            D_003374B0.lava = 0.0f;
            D_003374B0.timer = 0.0f;
            for (i = 0; i < 15; i++) {
                if (D_003374B0.stalag[i].state == 3) {
                    D_003374B0.stalag[i].state = 8;
                    func_0024D2C0(func_0024DC88(D_003374B0.stalag[i].obj, D_002F5AE8), 0);
                    D_003374B0.stalag[i].time = 0.0f;
                    D_003374B0.timer = 0.0f;
                    func_0010CED8(D_003374B0.stalag[i].obj, 0xFF, 1);
                }
            }
            D_003374B0.stage++;
            if (D_003374B0.stage == 3) {
                D_003374B0.state = 0xC;
            } else {
                D_003374B0.timer = 0.0f;
                D_003374B0.state = 0xA;
            }
        }
        break;
    case 10:
        if (D_003374B0.timer > 3.0f) {
            D_003374B0.timer = 0.0f;
            D_003374B0.state = 1;
        }
    case 11:
        func_001CD4D8(0);
        func_0022BE40(0);
        func_0024E060(func_0024DC88(D_003374B0.boss, D_002F5AD8), D_003374B0.hit);
        D_003374B0.lava -= D_002DAB30 * 125.0f;
        if (D_003374B0.lava < 0.0f) {
            D_003374B0.state = 1;
            D_003374B0.lava = 0.0f;
            D_003374B0.timer = 0.0f;
            for (i = 0; i < 15; i++) {
                if (D_003374B0.stalag[i].state == 3) {
                    D_003374B0.stalag[i].state = 8;
                    D_003374B0.stalag[i].time = 0.0f;
                    func_0010CED8(D_003374B0.stalag[i].obj, 0xFF, 1);
                }
            }
        }
        break;
    case 12:
        D_003374B0.state = 0xD;
        D_003374B0.timer = 0.0f;
        func_001CD5F8(0);
        break;
    case 13:
        if (!D_003374B0.done) {
            s32 n;
            func_0024D438(func_0024DC88(D_003374B0.floor.obj, D_002F5948));
            func_0024D438(func_0024DD18(D_002F59A8));
            for (n = 0; n < 15; n++) {
                func_0024D438(func_0024DC88(D_003374B0.stalag[n].obj, D_002F5948));
            }
            func_0024D438(func_0024DC88(D_003374B0.boss, D_002F5A68));
            func_00254048(D_00339184, D_00320058, D_00320058);
            D_003374B0.done = 1;
            func_001E7EA0(0xC);
            return;
        }
        break;
    }
    func_002292F8();
    func_0022A7E0(func_001C8008(D_002F5868));
    for (i = 0; i < 15; i++) {
        func_0022A890(&D_003374B0.stalag[i]);
    }
    func_0022A890(&D_003374B0.floor);
    if (D_003374B0.state == 5) {
        func_00229840(D_003374B0.boss, 1);
    } else if (D_003374B0.state != 6) {
        func_00229840(D_003374B0.boss, 0);
    }
}
