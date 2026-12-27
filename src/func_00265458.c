#include "common.h"

extern void func_0028BBF8(float *, float *, float *);

int func_00265458(float *start, float *end, float *half, float *out)
{
    float edge[3];
    float dir[3];
    float tmin = 1.0f;
    int i, j, k;

    if (start[0] > -half[0] && start[0] < half[0] && start[1] > -half[1] && start[1] < half[1] && start[2] > -half[2] && start[2] < half[2]) {
        if (out) {
            out[0] = start[0];
            out[1] = start[1];
            out[2] = start[2];
        }
        return 1;
    }
    if (start[0] < -half[0] && end[0] < -half[0]) return 0;
    if (start[1] < -half[1] && end[1] < -half[1]) return 0;
    if (start[2] < -half[2] && end[2] < -half[2]) return 0;
    if (start[0] > half[0] && end[0] > half[0]) return 0;
    if (start[1] > half[1] && end[1] > half[1]) return 0;
    if (start[2] > half[2] && end[2] > half[2]) return 0;

    func_0028BBF8(dir, end, start);
    for (i = 0; i < 3; i++) {
        float neg = -half[i];
        float t;
        if (start[i] < neg) {
            t = (neg - start[i]) / dir[i];
            if (t < tmin) {
                j = i + 1;
                if (j > 2) j -= 3;
                k = i + 2;
                if (k > 2) k -= 3;
                edge[j] = start[j] + t * dir[j];
                if (edge[j] >= -half[j] && edge[j] <= half[j]) {
                    edge[k] = start[k] + t * dir[k];
                    if (edge[k] >= -half[k] && edge[k] <= half[k]) {
                        if (!out) return 1;
                        tmin = t;
                        out[i] = neg;
                        out[j] = edge[j];
                        out[k] = edge[k];
                    }
                }
            }
        } else if (start[i] > half[i]) {
            t = (half[i] - start[i]) / dir[i];
            if (t < tmin) {
                j = i + 1;
                if (j > 2) j -= 3;
                k = i + 2;
                if (k > 2) k -= 3;
                edge[j] = start[j] + t * dir[j];
                if (edge[j] >= -half[j] && edge[j] <= half[j]) {
                    edge[k] = start[k] + t * dir[k];
                    if (edge[k] >= -half[k] && edge[k] <= half[k]) {
                        if (!out) return 1;
                        tmin = t;
                        out[i] = half[i];
                        out[j] = edge[j];
                        out[k] = edge[k];
                    }
                }
            }
        }
    }
    return tmin < 1.0f;
}
