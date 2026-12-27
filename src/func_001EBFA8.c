#include "common.h"

typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx_1EBFA8;
typedef struct { f32 x, y, z; } Vec3_1EBFA8;
typedef struct { char *p[4]; } Names_1EBFA8;
typedef struct {
    char pad0[0x14]; u8 x14; char pad15[0x17]; s32 model; char pad30[0x10]; Vec3_1EBFA8 pos;
} Obj_1EBFA8;
typedef struct { Obj_1EBFA8 *object; s32 model; s32 pad8[2]; Mtx_1EBFA8 local; Mtx_1EBFA8 world; } Part_1EBFA8;
typedef struct {
    Part_1EBFA8 body; Part_1EBFA8 emitter; char pad120[0x14]; s32 x134; char pad138[0xC]; s32 x144;
    char pad148[0xC]; s32 x154; char pad158[8];
} Totem_1EBFA8;
typedef struct { Obj_1EBFA8 *object; s32 unk4; s32 unk8; f32 height; s32 unk10; } Pillar_1EBFA8;
typedef struct { Part_1EBFA8 body; f32 angle; f32 x94; f32 x98; f32 x9C; s32 state; } Mallet_1EBFA8;
typedef struct {
    s32 x0; char pad4[0xC]; Totem_1EBFA8 totems[3]; char pad430[0x1130]; Pillar_1EBFA8 pillars[3][3];
    char pad1614[0x28C]; Mallet_1EBFA8 mallet; Part_1EBFA8 bomb; s32 x19E0; s32 x19E4;
    char pad19E8[8]; Part_1EBFA8 laser; s32 x1A80; char pad1A84[0x9C]; s32 x1B20; s32 x1B24; s32 x1B28;
    char pad1B2C[0xC84]; s32 x27B0; f32 x27B4; char pad27B8[0x48]; u8 x2800; u8 x2801; u8 x2802;
} Room_1EBFA8;
typedef struct { char pad0[0x110]; s32 *state; } Player_1EBFA8;

extern char D_002F12D8[], D_002F12E8[], D_002F1220[], D_002F12F8[], D_002F1308[], D_002F1318[];
extern char D_002F1390[], D_002F13A0[], D_002F13B8[], D_002F13C0[], D_002F13D0[], D_002F13E8[];
extern char D_002F1400[], D_002F1410[], D_002F1420[], D_002F1430[], D_002F1440[], D_002F1448[];
extern char D_002F1450[], D_002F11A0[], D_002F11C8[], D_002F11D8[], D_002F1200[], D_002F1460[];
extern char D_002F1470[], D_002F1480[], D_002F1490[], D_002F14A0[], D_002F1178[], D_002F12B8[], D_002F14C0[];
extern Names_1EBFA8 D_002F1380;
extern Vec3_1EBFA8 D_002F14B0;
extern Mtx_1EBFA8 D_00327ED0, D_00327F10, D_00327F50;
extern Mtx_1EBFA8 D_00327F90[], D_00328050[], D_00328110[];
extern Obj_1EBFA8 *D_00327E88[];
extern Vec3_1EBFA8 D_00327E98;
extern s32 D_002DADD4, D_002DADDC, D_002DADF4;
extern f32 D_0031BDAC, D_00327E58, D_00327E5C, D_00327E60, D_00327E80, D_00327EA8;
extern s32 D_00327E64, D_00327E68, D_00327E6C, D_00327E70, D_00327E74, D_00327E78, D_00327E7C;

Obj_1EBFA8 *func_001C8738(char *);
Obj_1EBFA8 *func_001C8008(char *);
void func_0010CD38(Obj_1EBFA8 *);
void func_001C8F70(Obj_1EBFA8 *);
void func_00274ED8(s32, Mtx_1EBFA8 *, s32);
void func_00275280(s32, Mtx_1EBFA8 *);
void func_00275300(s32, s32 *);
void func_0028D7F8(Vec3_1EBFA8 *, s32);
void func_0028DF00(Mtx_1EBFA8 *, f32, f32, f32);
void func_002751D8(s32);
s32 func_002C6228(char *, const char *, ...);
Room_1EBFA8 *func_0026DD50(s32, s32, s32);
void func_00213170(Part_1EBFA8 *, char *, Part_1EBFA8 *);
void func_001EAC80(Totem_1EBFA8 *);
void func_001EC758(Totem_1EBFA8 *);
void func_00240510(Obj_1EBFA8 *, char *);
void func_001E9F00(void);
u8 func_001EB740(void);
s32 func_0024DD18(char *);
void func_0024D2C0(s32, s32);
void func_0024DC68(s32, f32);
void func_0013FEA8(Obj_1EBFA8 *, Vec3_1EBFA8 *);
void func_001E9270(void);
void func_00249870(s32);
void func_001E8678(s32);
void func_001E7F90(s32);
void func_001E7FB0(s32);
void func_0016DBB8(char *);

#define PLAYER (*(Player_1EBFA8 **)&D_0031BEB4.unk0)

void func_001EBFA8(void)
{
    char name[256];
    Part_1EBFA8 position;
    Names_1EBFA8 names;
    Mtx_1EBFA8 malletMtx;
    Mtx_1EBFA8 pillarMtx;
    Vec3_1EBFA8 spot;
    s32 angle;
    Room_1EBFA8 *room;
    Totem_1EBFA8 *totem;
    Obj_1EBFA8 *obj;
    Vec3_1EBFA8 *src;
    s32 i;

    func_00274ED8(func_001C8738(D_002F12D8)->model, &D_00327ED0, 0);
    func_00274ED8(func_001C8738(D_002F12E8)->model, &D_00327F10, 0);
    func_00274ED8(func_001C8738(D_002F1220)->model, &D_00327F50, 0);
    for (i = 0; i < 3; i++) {
        func_002C6228(name, D_002F12F8, i + 1);
        obj = func_001C8738(name);
        func_00274ED8(obj->model, &D_00327F90[i], 0);
        func_001C8F70(obj);
        func_0010CD38(obj);
        obj->x14 = 2;
        func_002C6228(name, D_002F1308, i + 1);
        obj = func_001C8738(name);
        func_00274ED8(obj->model, &D_00328050[i], 0);
        func_001C8F70(obj);
        func_0010CD38(obj);
        obj->x14 = 2;
        func_002C6228(name, D_002F1318, i + 1);
        obj = func_001C8738(name);
        func_00274ED8(obj->model, &D_00328110[i], 0);
        func_001C8F70(obj);
        func_0010CD38(obj);
        obj->x14 = 2;
    }
    D_002DADDC = 0;
    D_002DADF4 = 0;
    D_002DADD4 = 0;
    names = D_002F1380;
    room = func_0026DD50(0x2810, 1, 1);
    *(Room_1EBFA8 **)D_00327E20 = room;

    totem = &room->totems[0];
    D_00327E88[0] = totem->body.object = func_001C8738(D_002F12D8);
    func_00213170(&totem->body, D_002F1390, &totem->body);
    totem->emitter.object = func_001C8738(D_002F13A0);
    func_00213170(&totem->emitter, D_002F13B8, &totem->emitter);
    func_001EAC80(totem);
    totem->x154 = 1;

    totem = &room->totems[1];
    D_00327E88[1] = totem->body.object = func_001C8738(D_002F12E8);
    func_00213170(&totem->body, D_002F13C0, &totem->body);
    totem->emitter.object = func_001C8738(D_002F13D0);
    func_00213170(&totem->emitter, D_002F13B8, &totem->emitter);
    func_001EAC80(totem);
    totem->x154 = 1;

    totem = &room->totems[2];
    func_00275300(room->totems[1].body.object->model, &angle);
    src = &room->totems[1].body.object->pos;
    D_00327E98.x = src->x;
    D_00327E98.y = src->y;
    D_00327E98.z = src->z;
    func_0028D7F8(&D_00327E98, angle);
    D_00327E88[2] = totem->body.object = func_001C8738(D_002F1220);
    func_00213170(&totem->body, D_002F1220, &totem->body);
    totem->emitter.object = func_001C8738(D_002F13E8);
    func_00213170(&totem->emitter, D_002F13B8, &totem->emitter);
    func_001EAC80(totem);
    totem->x154 = 1;

    room->mallet.body.object = func_001C8738(D_002F1400);
    func_00213170(&room->mallet.body, D_002F1410, &room->mallet.body);
    position.object = func_001C8738(D_002F1420);
    func_00213170(&position, D_002F13B8, &position);
    room->mallet.state = 5;
    room->mallet.x94 = -1.5707964f;
    room->mallet.angle = -1.5707964f;
    D_00327EA8 = -1.0f;
    func_00275280(room->mallet.body.model, &malletMtx);
    malletMtx.m[3][0] = position.local.m[3][0];
    malletMtx.m[3][1] = position.local.m[3][1];
    malletMtx.m[3][2] = position.local.m[3][2];
    func_0028DF00(&malletMtx, 0.0f, 0.0f, room->mallet.angle);
    func_00274ED8(room->mallet.body.model, &malletMtx, 0);
    func_002751D8(room->mallet.body.model);

    {
        s8 k;

        for (k = 0; k < 3; k++) {
            Pillar_1EBFA8 *p = &room->pillars[k][0];
            Pillar_1EBFA8 *row = p;

            func_002C6228(name, D_002F12F8, k + 1);
            p->object = func_001C8738(name);
            p->unk4 = 0;
            p->unk8 = 0;
            p->height = 0.0f;
            func_00275280(p->object->model, &pillarMtx);
            p++;
            func_002C6228(name, D_002F1308, k + 1);
            p->object = func_001C8738(name);
            p->unk4 = 0;
            p->unk8 = 0;
            p->height = pillarMtx.m[3][1];
            func_00275280(p->object->model, &pillarMtx);
            p = &row[2];
            func_002C6228(name, D_002F1318, k + 1);
            row[2].object = func_001C8738(name);
            p->unk4 = 0;
            p->unk8 = 0;
            p->height = pillarMtx.m[3][1];
        }
    }

    room->bomb.object = func_001C8738(D_002F1430);
    func_00213170(&room->bomb, D_002F1440, &room->bomb);
    room->x19E0 = 0;
    room->x19E4 = 0;
    room->laser.object = func_001C8738(D_002F1448);
    room->laser.object->x14 = 0;
    func_00213170(&room->laser, D_002F1450, &room->laser);
    room->x1A80 = 0;
    func_00240510(func_001C8008(D_002F11A0), D_002F11C8);
    func_00240510(func_001C8008(D_002F11D8), D_002F11C8);
    func_00240510(func_001C8008(D_002F1200), D_002F11C8);
    func_001E9F00();
    room->x1B20 = 0;
    room->x1B24 = 0;
    room->x1B28 = 0;
    {
        s8 k;

        for (k = 0; k < 3; k++)
            func_001EC758(&room->totems[k]);
    }
    room->totems[0].x144 = 8;
    room->totems[0].x134 = 0;
    room->totems[1].x134 = 0;
    room->totems[2].x134 = 0;
    room->x2802 = func_001EB740();
    room->x2801 = 0;
    room->x2800 = 0;
    room->x27B0 = 0;
    room->x0 = 0;
    room->x27B4 = D_0031BDAC;
    D_00327E68 = func_0024DD18(D_002F1460);
    D_00327E64 = func_0024DD18(D_002F1470);
    D_00327E6C = func_0024DD18(D_002F1480);
    D_00327E70 = func_0024DD18(D_002F1480);
    D_00327E74 = func_0024DD18(D_002F1490);
    D_00327E78 = func_0024DD18(D_002F14A0);
    func_0024D2C0(D_00327E78, 1);
    func_0024DC68(D_00327E78, 0.0f);
    spot = D_002F14B0;
    func_0013FEA8(func_001C8008(D_002F1178), &spot);
    *PLAYER->state = 2;
    D_00327E80 = -3.0f;
    D_00327E7C = 0;
    D_00327E58 = 0.0f;
    D_00327E5C = 0.0f;
    D_00327E60 = 0.0f;
    func_001E9270();
    func_00249870(func_001C8008(D_002F12B8)->model);
    func_001E8678(1);
    func_001E7F90(1);
    func_001E7FB0(1);
    func_0016DBB8(D_002F14C0);
}
