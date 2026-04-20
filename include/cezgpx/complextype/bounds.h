#ifndef DEF_BOUNDS
#define DEF_BOUNDS

#include <string>

#include <cezgpx/simpletype/latitude.h>
#include <cezgpx/simpletype/longitude.h>

using namespace std;

class Bounds {
    string tag;       //< XML tag
    Latitude minlat;  //< Minimal latitude (in degrees)
    Longitude minlon; //< Minimal longitude (in degrees)
    Latitude maxlat;  //< Maximal latitude (in degrees)
    Longitude maxlon; //< Maximal longitude (in degrees)

  public:
    Bounds(string tag, Latitude minlat, Longitude minlon, Latitude maxlat,
           Longitude maxlon)
        : tag(tag), minlat(minlat), minlon(minlon), maxlat(maxlat),
          maxlon(maxlon) {}

    Bounds(string tag, double minlat, double minlon, double maxlat,
           double maxlon)
        : tag(tag), minlat(minlat), minlon(minlon), maxlat(maxlat),
          maxlon(maxlon) {}

    string getTag() { return tag; }

    Latitude getMinlat() { return minlat; }

    Longitude getMinlon() { return minlon; }

    Latitude getMaxlat() { return maxlat; }

    Longitude getMaxlon() { return maxlon; }
};

#endif