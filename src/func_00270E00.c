#include "common.h"

typedef struct { char pad0[4]; s32 unk4; char pad8[0x4C]; char *unk54; } Sub_270E00;
typedef struct { s32 name[8]; } Layer_270E00;
typedef struct {
    s32 unk0; u32 flags; Layer_270E00 layers[4]; char pad88[0xB0 - 0x88]; Sub_270E00 *unkB0;
} Mat_270E00;
extern char *strcpy(char *, const char *);
extern s32 func_0027C4A0(const char *, const char *);
extern char *func_002C7F60(char *, const char *);
extern s32 D_002F98A0[], D_002F98B0[], D_002F98C0[], D_002F9978[];
extern char D_002F98F8[], D_002F9900[], D_002F9908[], D_002F9910[], D_002F9918[], D_002F9920[], D_002F9928[], D_002F9930[], D_002F9938[];
extern char D_002F9940[], D_002F9948[], D_002F9950[], D_002F9958[], D_002F9960[], D_002F9968[], D_002F9980[], D_002F9990[], D_002F99A0[];
extern char D_002F99B0[], D_002F99C0[], D_002F99D0[], D_002F99E0[], D_002F99F0[], D_002F99F8[], D_002F9A00[], D_002F9A08[], D_002F9A10[], D_002F9A18[];

static inline void spherical270E00(Mat_270E00 *m, s32 i) { __builtin_memcpy(m->layers[i].name, D_002F98A0, 10); }
static inline void specular270E00(Mat_270E00 *m, s32 i) { __builtin_memcpy(m->layers[i].name, D_002F98B0, 9); }
static inline void cel270E00(Mat_270E00 *m, s32 i) { __builtin_memcpy(m->layers[i].name, D_002F98C0, 10); }
static inline void planar270E00(Mat_270E00 *m, s32 i) { __builtin_memcpy(m->layers[i].name, D_002F9978, 7); }

void func_00270E00(Mat_270E00 *mat, char **list) {
    s32 i = 0;
    Mat_270E00 *m;
    char buf[128];
    char *s;
    char *next;

    mat->flags &= 0x60000;
    m = mat;
    for (; list[i] != 0; i++) {
        strcpy(buf, list[i]);
        s = buf;
        do {
            while (*s == ' ') {
                s++;
            }
            next = func_002C7F60(s, D_002F98F8);
            if (next != 0) {
                while (*next == ' ' || *next == ',') {
                    next--;
                }
                *++next = 0;
            }
            if (func_0027C4A0(s, D_002F9900) == 0) {
                mat->flags |= 1;
            } else if (func_0027C4A0(s, D_002F9908) == 0) {
                mat->flags |= 2;
            } else if (func_0027C4A0(s, D_002F9910) == 0) {
                mat->flags |= 4;
            } else if (func_0027C4A0(s, D_002F9918) == 0) {
                mat->flags |= 8;
            } else if (func_0027C4A0(s, D_002F9920) == 0) {
                spherical270E00(m, 0);
            } else if (func_0027C4A0(s, D_002F9928) == 0) {
                spherical270E00(m, 1);
            } else if (func_0027C4A0(s, D_002F9930) == 0) {
                spherical270E00(m, 2);
            } else if (func_0027C4A0(s, D_002F9938) == 0) {
                spherical270E00(m, 3);
            } else if (func_0027C4A0(s, D_002F9940) == 0) {
                cel270E00(m, 0);
                mat->flags |= 0x10;
            } else if (func_0027C4A0(s, D_002F9948) == 0) {
                cel270E00(m, 1);
                mat->flags |= 0x10;
            } else if (func_0027C4A0(s, D_002F9950) == 0) {
                cel270E00(m, 2);
                mat->flags |= 0x10;
            } else if (func_0027C4A0(s, D_002F9958) == 0) {
                cel270E00(m, 3);
                mat->flags |= 0x10;
            } else if (func_0027C4A0(s, D_002F9960) == 0) {
                mat->flags |= 0x10;
            } else if (func_0027C4A0(s, D_002F9968) == 0) {
                planar270E00(m, 0);
            } else if (func_0027C4A0(s, D_002F9980) == 0) {
                planar270E00(m, 1);
            } else if (func_0027C4A0(s, D_002F9990) == 0) {
                planar270E00(m, 2);
            } else if (func_0027C4A0(s, D_002F99A0) == 0) {
                planar270E00(m, 3);
            } else if (func_0027C4A0(s, D_002F99B0) == 0) {
                specular270E00(m, 0);
            } else if (func_0027C4A0(s, D_002F99C0) == 0) {
                specular270E00(m, 1);
            } else if (func_0027C4A0(s, D_002F99D0) == 0) {
                specular270E00(m, 2);
            } else if (func_0027C4A0(s, D_002F99E0) == 0) {
                specular270E00(m, 3);
            } else if (func_0027C4A0(s, D_002F99F0) == 0) {
                mat->flags |= 0x80000;
            } else if (func_0027C4A0(s, D_002F99F8) == 0) {
                Sub_270E00 *sub;
                char *n;

                mat->flags |= 0x100000;
                sub = mat->unkB0;
                n = sub->unk54;
                if (n != 0 && (*n == 'A' || *n == 'a')) {
                    sub->unk4 = 2;
                }
            } else if (func_0027C4A0(s, D_002F9A00) == 0) {
                mat->flags |= 0x10000001;
            } else if (func_0027C4A0(s, D_002F9A08) == 0) {
                mat->flags |= 0x10000002;
            } else if (func_0027C4A0(s, D_002F9A10) == 0) {
                mat->flags |= 0x10000004;
            } else if (func_0027C4A0(s, D_002F9A18) == 0) {
                mat->flags |= 0x10000008;
            }
            s = next ? next + 1 : 0;
        } while (s != 0);
    }
}
