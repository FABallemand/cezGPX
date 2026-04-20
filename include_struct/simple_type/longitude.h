#ifndef DEF_LON
#define DEF_LON

typedef struct
{
    float value;
} Longitude;

static inline Longitude longitude_create(float v)
{
    if (-180.0f <= v && v < 180.0f)
        return (Longitude){v};
    // TODO raise error?
}

#endif