#ifndef DEF_DEGREES
#define DEF_DEGREES

typedef struct
{
    unsigned int value;
} dgpsStation;

static inline dgpsStation dgps_station_create(int v)
{
    if (0 <= v && v <= 1023)
        return (dgpsStation){v};
    // TODO raise error?
}

#endif