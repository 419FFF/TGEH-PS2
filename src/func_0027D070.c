#include "common.h"

typedef struct { u32 unk0[9]; } Fmt27D070;
typedef struct { u8 r, g, b, a; } Col27D070;
typedef struct { u8 unk0[0x30]; u8 *pixels; u32 colorCount; Col27D070 *palette; } Surf27D070;
typedef struct {
    u32 idLength, colorMapType, imageType, colorMapStart, colorMapLength, colorMapDepth;
    u32 xOrigin, yOrigin, width, height, depth, descriptor;
} Tga27D070;
extern u8 *D_00343248;
extern void func_0026E540(void);
extern void func_0026E588(void);
extern u8 *func_00289588(const char *, s32);
extern u32 func_0027D018(s32);
extern Fmt27D070 func_0026B7C0(u32, u32, u32, u32, s32);
extern Surf27D070 *func_0026AE80(u32, u32, Fmt27D070);
extern void func_0027C9A8(u8 *, Tga27D070 *, u8 *, s32);
extern void *func_0026DD50(s32, s32, s32);
extern void func_002C5558(void *, void *, s32);
extern void func_0026E310(void *);

#define SETF(a, b, c, d, f) { Fmt27D070 result = func_0026B7C0(a, b, c, d, f); format = result; }

Surf27D070 *func_0027D070(const char *name) {
    Fmt27D070 format;
    Tga27D070 header;
    u8 *data;
    u8 *src;
    Surf27D070 *surface;
    s32 bytes;
    u32 i;

    func_0026E540();
    data = func_00289588(name, 0);
    D_00343248 = data;
    func_0026E588();
    if (data == 0) {
        return 0;
    }
    header.idLength = func_0027D018(1);
    header.colorMapType = func_0027D018(1);
    header.imageType = func_0027D018(1);
    header.colorMapStart = func_0027D018(2);
    header.colorMapLength = func_0027D018(2);
    header.colorMapDepth = func_0027D018(1);
    header.xOrigin = func_0027D018(2);
    header.yOrigin = func_0027D018(2);
    header.width = func_0027D018(2);
    header.height = func_0027D018(2);
    header.depth = func_0027D018(1);
    header.descriptor = func_0027D018(1);

    switch (header.depth) {
    case 8:
        if (header.colorMapDepth == 0x18) {
            SETF(0, 0xFF0000, 0xFF00, 0xFF, 0x20);
        } else {
            SETF(0xFF000000, 0xFF0000, 0xFF00, 0xFF, 0x20);
        }
        break;
    case 0x18:
        bytes = 4;
        SETF(0, 0xFF0000, 0xFF00, 0xFF, 0);
        break;
    case 0x20:
        bytes = 4;
        SETF(0xFF000000, 0xFF0000, 0xFF00, 0xFF, 0);
        break;
    }

    surface = func_0026AE80(header.width, header.height, format);

    if (header.depth == 0x18 || header.depth == 0x20) {
        func_0027C9A8(surface->pixels, &header, data + (header.idLength + 0x12), bytes);
    } else {
        surface->colorCount = header.colorMapLength;
        src = data + (header.idLength + 0x12);
        if (header.colorMapDepth == 0x20) {
            surface->palette = func_0026DD50(0x400, 1, 1);
            for (i = 0; i < header.colorMapLength; i++) {
                surface->palette[i].r = src[0];
                surface->palette[i].g = src[1];
                surface->palette[i].b = src[2];
                surface->palette[i].a = src[3];
                src += 4;
            }
        } else {
            surface->palette = func_0026DD50(0x400, 1, 1);
            for (i = 0; i < header.colorMapLength; i++) {
                surface->palette[i].r = src[0];
                surface->palette[i].g = src[1];
                surface->palette[i].b = src[2];
                src += 3;
            }
        }
        surface->pixels = func_0026DD50(header.width * header.height, 1, 1);
        func_002C5558(surface->pixels, src, header.width * header.height);
    }
    func_0026E310(data);
    return surface;
}
