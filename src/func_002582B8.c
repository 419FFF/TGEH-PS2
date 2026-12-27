#include "common.h"

typedef struct { u16 a; u16 used; u8 rest[0x20]; } Cell2582;
typedef struct {
    u16 flags;
    u16 w;
    u16 h;
    u16 pad6;
    Cell2582 *cells;
    Cell2582 **grid;
} Map2582;
char *strcpy(char *, const char *);
char *strcat(char *, const char *);
s32 strlen(const char *);
extern char D_002F9558[];
s32 func_00289108(char *);
s32 func_00268F20(char *);
void func_00268FA0(s32, s32);
void *func_00268FA8(s32);
void *func_0025CB08(s32, s32);
void func_002691D8(s32);
void func_00268B08(char *, Map2582 **);

Map2582 *func_002582B8(char *path)
{
    char name[256];
    Map2582 *map;
    u32 x, y;

    strcpy(name, path);
    name[strlen(name) - 3] = 0;
    strcat(name, D_002F9558);
    if (func_00289108(name)) {
        s32 file = func_00268F20(name);
        func_00268FA0(file, 1);
        map = func_00268FA8(file);
        map->flags |= 1;
        map->grid = func_00268FA8(file);
        map->cells = func_0025CB08(file, map->w * map->h);
        for (y = 0; y < map->h; y++) {
            for (x = 0; x < map->w; x++) {
                if (map->cells[x].used != 0) {
                    map->grid[y * map->w + x] = &map->cells[y * map->w + x];
                }
            }
        }
        func_00268FA0(file, 0);
        func_002691D8(file);
        return map;
    }
    if (func_00289108(path)) {
        func_00268B08(path, &map);
        return map;
    }
    return 0;
}
