#include "common.h"

extern int D_00320058[];
extern int func_001C8008(char *);
extern int func_0024DC88(int, char *);
extern char *strcpy(char *, const char *);
extern int strlen(const char *);

int func_0024DD18(char *path) {
    char local[128];
    int i;
    strcpy(local, path);
    for (i = strlen(path) - 1; i > 0; i--) {
        if (path[i] == '.') {
            int found;
            local[i] = 0;
            found = func_001C8008(local);
            if (!found)
                return 0;
            return func_0024DC88(found, &path[i + 1]);
        }
    }
    return func_0024DC88(D_00320058[0], path);
}
