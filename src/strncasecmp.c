#include "common.h"

int func_002CBB38(int);

int strncasecmp(const char *s1, const char *s2, unsigned int n)
{
    if (n == 0)
        return 0;
    while (n-- != 0 && func_002CBB38(*s1) == func_002CBB38(*s2)) {
        if (n == 0 || *s1 == '\0' || *s2 == '\0')
            break;
        s1++;
        s2++;
    }
    return func_002CBB38(*(unsigned char *)s1) - func_002CBB38(*(unsigned char *)s2);
}
