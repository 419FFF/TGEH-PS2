#include "common.h"

typedef int q_t __attribute__((mode(TI)));
typedef union { f32 m[4][4]; q_t q[4]; } Mtx;
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct { char pad[0x2C]; int model; } Obj;
typedef struct { Obj *obj; int active; f32 y; f32 vy; f32 x; f32 z; f32 vx; f32 vz; int unk20; int unk24; f32 baseZ; } Item;
typedef struct { char pad0[0x10]; f32 mtx[16]; int unk50; char pad54[8]; f32 floor; char pad60[0x22C - 0x60]; f32 timer; Item items[25]; char pad[0x768 - 0x67C]; } Mgr;
extern Mgr D_0032A190;
extern Mtx D_0032A150;
extern f32 D_002DAB30[];
extern u32 D_00346208[];
extern s32 D_00346234;
extern s32 D_00346238;
extern char D_002F3280[];
extern void func_001A4328(int, int, f32);
extern void func_001C8F70(Obj *);
extern void func_001C90B8(Obj *);
extern void func_00200610(Obj *, const char *);
extern f32 func_00200638(f32);
extern void func_00274ED8(int, void *, int);
extern void func_00275860(int, Vec *, Vec *, f32);
extern f32 func_0028AFE8(f32);
extern f32 func_0028B798(f32, f32);
extern void func_0028C990(void *);
extern void func_0028CBA0(void *, void *, void *);
extern void func_0028D7F8(void *, void *);
extern void func_0028DCF0(void *, f32);
extern void func_0028DDA0(void *, f32);

inline static u32 rotl3(u32 v) { return (v << 3) | (v >> 29); }
inline static u32 random32(void)
{
  u32 v;
  v = rotl3(D_00346208[D_00346234] + D_00346208[D_00346238]);
  D_00346208[D_00346234--] = v;
  if (((u32) D_00346234) > 10) D_00346234 = 10;
  if (((u32) (--D_00346238)) > 10) D_00346238 = 10;
  return v;
}
inline static u32 random32b(void)
{
  u32 v;
  s32 n;
  v = rotl3(D_00346208[D_00346234] + D_00346208[D_00346238]);
  D_00346208[D_00346234--] = v;
  if (((u32) D_00346234) > 10) D_00346234 = 10;
  n = *(volatile s32 *)&D_00346238 - 1;
  D_00346238 = n;
  if ((u32) n > 10) D_00346238 = 10;
  return v;
}
inline static f32 bitsToFloat(u32 b) { union { u32 u; f32 f; } c; c.u = b; return c.f; }
inline static f32 randomFloat(void) { return bitsToFloat((random32() & 0x7FFFFF) | 0x3F800000) - 1.0f; }
inline static f32 randomFloatb(void) { return bitsToFloat((random32b() & 0x7FFFFF) | 0x3F800000) - 1.0f; }

void func_00200C98(void) {
    Mtx m1;
    Mtx m2;
    Mtx m3;
    Vec pos;
    Vec dir;
    Vec off;
    int i;

    for (i = 0; i < 25; i++) {
        D_0032A190.items[i].y -= D_0032A190.items[i].vy * D_002DAB30[0];
        D_0032A190.items[i].x += D_0032A190.items[i].vx * D_002DAB30[0];
        D_0032A190.items[i].z += D_0032A190.items[i].vz * D_002DAB30[0];
        if (D_0032A190.items[i].z < 150.0f) {
            D_0032A190.items[i].z = 150.0f;
            D_0032A190.items[i].vz = __builtin_fabsf(D_0032A190.items[i].vz);
        }
        if (D_0032A190.items[i].z > 300.0f) {
            D_0032A190.items[i].z = 300.0f;
            D_0032A190.items[i].vz = -__builtin_fabsf(D_0032A190.items[i].vz);
        }
        if (D_0032A190.items[i].x < -50.0f) {
            D_0032A190.items[i].x = -50.0f;
            D_0032A190.items[i].vx = __builtin_fabsf(D_0032A190.items[i].vx);
        }
        if (D_0032A190.items[i].x > 50.0f) {
            D_0032A190.items[i].x = 50.0f;
            D_0032A190.items[i].vx = -__builtin_fabsf(D_0032A190.items[i].vx);
        }
        if (D_0032A190.floor > D_0032A190.items[i].y) {
            func_001A4328(D_0032A190.items[i].obj->model, 1, 1.0f);
            D_0032A190.items[i].active = 0;
            func_001C90B8(D_0032A190.items[i].obj);
        } else {
            f32 angle;
            f32 scale;
            Mtx m4;
            Mtx m5;
            Mtx m6;
            Mtx m7;
            f32 t;

            t = func_00200638(D_0032A190.items[i].y);
            func_00275860(D_0032A190.unk50 + 4, &pos, &dir, t);
            angle = func_0028B798(dir.x, dir.z);
            func_0028C990(&m1);
            func_0028DDA0(&m1, angle + 1.5707964f);
            off.x = D_0032A190.items[i].x;
            off.y = D_0032A190.items[i].z + D_0032A190.items[i].baseZ;
            off.z = 0.0f;
            func_0028C990(&m3);
            func_0028DDA0(&m3, angle);
            func_0028D7F8(&off, &m3);
            m1.m[3][0] = pos.x + off.x;
            m1.m[3][1] = pos.y + off.y;
            m1.m[3][2] = pos.z + off.z;
            func_0028CBA0(&m2, &m1, D_0032A190.mtx);
            m4 = D_0032A150;
            func_0028C990(&m5);
            if (i >= 22) {
                func_0028DDA0(&m5, 3.1415927f);
            } else {
                func_0028DDA0(&m5, 1.5707964f);
            }
            func_0028CBA0(&m6, &m5, &m4);
            func_0028C990(&m5);
            func_0028DCF0(&m5, func_0028AFE8(D_0032A190.items[i].y * 0.004f) * 3.1415927f * 0.125f);
            func_0028CBA0(&m7, &m5, &m6);
            m7.m[3][0] = m2.m[3][0];
            m7.m[3][1] = m2.m[3][1];
            m7.m[3][2] = m2.m[3][2];
            func_00274ED8(D_0032A190.items[i].obj->model, &m7, 0);
            scale = 1.2f - (D_0032A190.items[i].y - D_0032A190.floor) / 2000.0f;
            if (scale < 0.01f) {
                scale = 0.01f;
            }
            if (scale > 1.0f) {
                scale = 1.0f;
            }
            func_001A4328(D_0032A190.items[i].obj->model, 1, scale);
        }
    }

    D_0032A190.timer += D_002DAB30[0];
    if (D_0032A190.timer > 0.5f) {
        i = (int)(random32() & 0x7FFF) % 25;
        if (D_0032A190.items[i].active == 0) {
            func_001C8F70(D_0032A190.items[i].obj);
            D_0032A190.items[i].y = D_0032A190.floor + 2500.0f;
            D_0032A190.items[i].vy = randomFloat() * 200.0f + 0.0f;
            D_0032A190.items[i].x = randomFloat() * 100.0f + -50.0f;
            D_0032A190.items[i].z = randomFloat() * 150.0f + 150.0f;
            D_0032A190.items[i].vx = randomFloat() * 30.0f + 50.0f;
            if (randomFloatb() < 0.5f) {
                D_0032A190.items[i].vx = -D_0032A190.items[i].vx;
            }
            D_0032A190.items[i].vz = randomFloatb() * 30.0f + 50.0f;
            if (randomFloatb() < 0.5f) {
                D_0032A190.items[i].vz = -D_0032A190.items[i].vz;
            }
            D_0032A190.items[i].active = 1;
            D_0032A190.timer = 0.0f;
            func_00200610(D_0032A190.items[i].obj, D_002F3280);
            func_001A4328(D_0032A190.items[i].obj->model, 1, 0.01f);
        }
    }
}
