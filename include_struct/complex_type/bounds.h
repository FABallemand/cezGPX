#ifndef DEF_BOUNDS
#define DEF_BOUNDS

#include "constants.h"
#include <cezgpx/simpletype/latitude.h>
#include <cezgpx/simpletype/longitude.h>

typedef struct
{
    char tag[TAG_SIZE]; //< XML tag
    Latitude minlat;    //< Minimal latitude (in degrees)
    Longitude minlon;   //< Minimal longitude (in degrees)
    Latitude maxlat;    //< Maximal latitude (in degrees)
    Longitude maxlon;   //< Maximal longitude (in degrees)
} Bounds;

#endif