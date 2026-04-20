#ifndef DEF_DEGREES
#define DEF_DEGREES

#include <math.h>

typedef struct
{
    float value;
} Degrees;

static inline Degrees degrees_create(float d)
{
    d = fmodf(d, 360.0f);
    if (d < 0.0f)
        d += 360.0f;
    return (Degrees){d};
}

#endif