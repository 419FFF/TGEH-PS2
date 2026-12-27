#include "common.h"

extern void func_002C6228(char *, const char *, s32);
extern s32 func_001C8008(char *);
extern void func_001C8F70(s32);
typedef struct { s32 x, y; f32 z; } AnimR;
extern AnimR *func_001C8248(void *, const char *, s32);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);
typedef struct { f32 x, y, z, w; } Vec4_135;
typedef struct { f32 x, y, z; } Vec3_135;
extern Vec4_135 D_003006A8;
extern void func_00123BF8(void *, Vec3_135 *, Vec3_135 *, s32, f32);
extern s32 func_001CE6E0(s32);
extern void func_001CE058(s32, s32, s32, s32, f32, f32);
extern void func_00122A80(const char *);
extern s32 func_001CE448(s32);
extern void func_00126C38(void *, void *);
extern void func_00135A58(void *, void *, void *);
extern char *strcpy(char *, const char *);
extern void strcat(char *, const char *);
extern void func_00288C08(const char *);
extern s32 func_001CDC80(void *, const char *);

void func_00136658(char *p) {
    char buf[0x80];
    func_002C6228(buf, "%s.suckerhandleft", *(s32 *)(p + 0xC));
    func_001C8F70(func_001C8008(buf));
    func_002C6228(buf, "%s.suckerhandright", *(s32 *)(p + 0xC));
    func_001C8F70(func_001C8008(buf));
    func_002C6228(buf, "%s.suckerkneeleft", *(s32 *)(p + 0xC));
    func_001C8F70(func_001C8008(buf));
    func_002C6228(buf, "%s.suckerkneeright", *(s32 *)(p + 0xC));
    func_001C8F70(func_001C8008(buf));
}

void func_001360A0(char *a, char *p) {
    Vec3_135 v0;
    Vec3_135 v1;
    AnimR *r = func_001C8248(a, "AnimationFramesSlide", 0);
    func_001CE8E0(a + 0x64, 2, r->x, r->y, r->z, 0.2f);
    *(s32 *)(p + 0x344) = 0;
    v1.x = D_003006A8.x;
    v1.y = D_003006A8.y;
    v1.z = D_003006A8.z;
    v0.x = D_003006A8.x;
    v0.y = D_003006A8.y;
    v0.z = D_003006A8.x;
    func_00123BF8(p, &v0, &v1, 0, 0.5f);
    *(s32 *)(p + 0x1E4) = -1;
    *(f32 *)(p + 0x34C) = 18.0f;
}

void func_00135FF8(void *a, char *p) {
    s32 s[0x58];

    if (*(s32 *)(p + 0x344) == 0) {
        if (func_001CE6E0(*(s32 *)(p + 0x2A8))) {
            func_001CE058(*(s32 *)(p + 0x2A8), 1, 0, 0xffff, 50.0f, 0.0f);
            *(s32 *)(p + 0x344) = 1;
            func_00122A80("SFX_SlideAttack");
        }
    } else if (!func_001CE448(*(s32 *)(p + 0x2A8))) {
        func_00126C38(a, p);
        *(s32 *)(p + 0x9C) = 0;
    }
    func_00135A58(a, p, s);
}

void func_00137B60(void *a, char *p) {
    char buf[0x80];
    strcpy(buf, "models/");
    strcat(buf, "wakko/");
    func_00288C08(buf);
    *(s32 *)(p + 0x2C4) = func_001CDC80(a, "digFAIL");
    func_00288C08("");
    *(s32 *)p = 0x35;
}
