#include "common.h"

typedef struct { u8 pad0[0x24]; u32 w; u32 h; u8 pad2C[4]; u8 *data; } S_19D0_tex;
typedef struct { s32 type0, type1, size, res1, res2, offBits; } S_19D0_file;
typedef struct { s32 size, width, height, planes, bits, comp, imageSize, xppm, yppm, used, important; } S_19D0_info;
typedef struct { s32 unk0[12]; } S_19D0_fmt;

extern u8 *D_00343880;
extern void func_0026E540(void);
extern u8 *func_00289588(s32, s32);
extern void func_0026E588(void);
extern s32 func_00281988(s32);
extern void func_0026B7C0(S_19D0_fmt *, u32, u32, u32, u32, u32);
extern S_19D0_tex *func_0026AE80(s32, s32, S_19D0_fmt *);
extern void func_0026E310(u8 *);

S_19D0_tex *func_002819D0(s32 path) {
    S_19D0_file file;
    S_19D0_info info;
    S_19D0_fmt fmt;
    u8 *buf;
    u8 *src;
    S_19D0_tex *tex;
    s32 is32;
    u32 x, y;

    func_0026E540();
    buf = func_00289588(path, 0);
    func_0026E588();
    if (buf == NULL) {
        return NULL;
    }
    D_00343880 = buf;
    file.type0 = func_00281988(1);
    file.type1 = func_00281988(1);
    file.size = func_00281988(4);
    file.res1 = func_00281988(2);
    file.res2 = func_00281988(2);
    file.offBits = func_00281988(4);
    info.size = func_00281988(4);
    info.width = func_00281988(4);
    info.height = func_00281988(4);
    info.planes = func_00281988(2);
    info.bits = func_00281988(2);
    info.comp = func_00281988(4);
    info.imageSize = func_00281988(4);
    info.xppm = func_00281988(4);
    info.yppm = func_00281988(4);
    info.used = func_00281988(4);
    info.important = func_00281988(4);
    if (info.bits == 0x18) {
        is32 = 0;
    } else if (info.bits == 0x20) {
        is32 = 1;
    } else {
        return NULL;
    }
    func_0026B7C0(&fmt, 0xFF000000, 0xFF0000, 0xFF00, 0xFF, 0);
    tex = func_0026AE80(info.width, info.height, &fmt);
    src = buf + file.offBits;
    if (!is32) {
        for (y = 0; y < tex->h; y++) {
            for (x = 0; x < tex->w; x++) {
                tex->data[(y * tex->w + x) * 4] = src[((tex->h - y - 1) * tex->w + x) * 3];
                tex->data[(y * tex->w + x) * 4 + 1] = src[((tex->h - y - 1) * tex->w + x) * 3 + 1];
                tex->data[(y * tex->w + x) * 4 + 2] = src[((tex->h - y - 1) * tex->w + x) * 3 + 2];
            }
        }
    } else {
        for (y = 0; y < tex->h; y++) {
            for (x = 0; x < tex->w; x++) {
                tex->data[(y * tex->w + x) * 4] = src[((tex->h - y - 1) * tex->w + x) * 4];
                tex->data[(y * tex->w + x) * 4 + 1] = src[((tex->h - y - 1) * tex->w + x) * 4 + 1];
                tex->data[(y * tex->w + x) * 4 + 2] = src[((tex->h - y - 1) * tex->w + x) * 4 + 2];
                tex->data[(y * tex->w + x) * 4 + 3] = src[((tex->h - y - 1) * tex->w + x) * 4 + 3];
            }
        }
    }
    func_0026E310(buf);
    return tex;
}
