#include "common.h"

typedef unsigned int Q65F0 __attribute__((mode(TI)));
typedef struct { Q65F0 q[17]; } Node65F0;
typedef struct {
    int type;
    float colour[4];
    int decay;
    float intensity;
    float inner;
    float outer;
} Light65F0;
extern Node65F0 *func_0026DD50(int, int, int);
extern void *func_002C5700(void *, int, int);
extern float *func_001C8248(void *, char *, int);
extern void func_0028C3A8(float *, float *, float);
extern int func_0026C4A8(char *, void *);
extern void func_0026CD98(int, unsigned int);
extern char D_002ED018[], D_002ED028[], D_002ED038[], D_002ED048[], D_002ED058[], D_002ED068[], D_002ED070[], D_002ED078[];

Node65F0 *func_001C65F0(Node65F0 *src)
{
    Node65F0 *obj;
    Light65F0 light;
    float *p;

    obj = func_0026DD50(0x110, 1, 1);
    *obj = *src;
    ((unsigned char *)obj)[0x12] = 8;
    func_002C5700(&light, 0, sizeof(light));
    switch ((int)*func_001C8248(obj, D_002ED018, 0)) {
    case 0: light.type = 0; break;
    case 1: light.type = 1; break;
    case 2: light.type = 2; break;
    case 3: light.type = 3; break;
    case 4: light.type = 4; break;
    }
    p = func_001C8248(obj, D_002ED028, 0);
    if (p != 0) light.decay = (int)*p;
    p = func_001C8248(obj, D_002ED038, 0);
    if (p != 0) light.intensity = *p;
    p = func_001C8248(obj, D_002ED048, 0);
    if (p != 0) light.inner = *p;
    p = func_001C8248(obj, D_002ED058, 0);
    if (p != 0) light.outer = *p;
    p = func_001C8248(obj, D_002ED068, 0);
    if (p != 0) func_0028C3A8(light.colour, p, 1.0f / 255.0f);
    ((int *)obj)[11] = func_0026C4A8(D_002ED070, &light);
    p = func_001C8248(obj, D_002ED078, 0);
    if (p != 0) func_0026CD98(((int *)obj)[11], (unsigned int)*p);
    return obj;
}
