#ifndef DEF_LAT
#define DEF_LAT

typedef struct
{
    float value;
} Latitude;

static inline Latitude latitude_create(float v)
{
    if (-90.0f <= v && v <= 90.0f)
        return (Latitude){v};
    // TODO raise error?
}

#endif