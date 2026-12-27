#include "common.h"

typedef struct { float x, y, z; } V1BE;
typedef struct { int pad0[3]; V1BE center; float radius; int pad1c; unsigned short *indices; unsigned int count; int pad28[2]; } Part1BE;
typedef struct { Part1BE *parts; int pad4; unsigned int part_count; int padc[2]; V1BE *vertices; V1BE max; V1BE min; } Mesh1BE;
extern Mesh1BE *D_0031B3D0;
float func_0028BE18(V1BE *, V1BE *);

void func_001BE2C0(void)
{
    unsigned int i;
    unsigned int j;

    D_0031B3D0->max.x = -100000.0f;
    D_0031B3D0->max.y = -100000.0f;
    D_0031B3D0->max.z = -100000.0f;
    D_0031B3D0->min.x = 100000.0f;
    D_0031B3D0->min.y = 100000.0f;
    D_0031B3D0->min.z = 100000.0f;
    for (i = 0; i < D_0031B3D0->part_count; i++) {
        Part1BE *part = &D_0031B3D0->parts[i];
        part->center.x = 0;
        part->center.y = 0;
        part->center.z = 0;
        for (j = 0; j < part->count; j++) {
            float x = D_0031B3D0->vertices[part->indices[j]].x;
            float y = D_0031B3D0->vertices[part->indices[j]].y;
            float z = D_0031B3D0->vertices[part->indices[j]].z;
            part->center.x += x;
            part->center.y += y;
            part->center.z += z;
            if (x > D_0031B3D0->max.x)
                D_0031B3D0->max.x = x;
            if (x < D_0031B3D0->min.x)
                D_0031B3D0->min.x = x;
            if (y > D_0031B3D0->max.y)
                D_0031B3D0->max.y = x;
            if (y < D_0031B3D0->min.y)
                D_0031B3D0->min.y = x;
            if (z > D_0031B3D0->max.z)
                D_0031B3D0->max.z = x;
            if (z < D_0031B3D0->min.z)
                D_0031B3D0->min.z = x;
        }
        {
            float scale = 1.0f / part->count;
            part->center.x *= scale;
            part->center.y *= scale;
            part->center.z *= scale;
        }
        part->radius = 0;
        for (j = 0; j < part->count; j++) {
            float dist = func_0028BE18(&part->center, &D_0031B3D0->vertices[part->indices[j]]);
            if (dist > part->radius)
                part->radius = dist;
        }
    }
}
