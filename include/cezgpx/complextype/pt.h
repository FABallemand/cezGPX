#ifndef DEF_PT
#define DEF_PT

#include <ctime>
#include <string>

#include <cezgpx/simpletype/latitude.h>
#include <cezgpx/simpletype/longitude.h>

using namespace std;

class Pt {
    string tag;    //< XML tag
    Latitude lat;  //< Latitude (in degrees)
    Longitude lon; //< Longitude (in degrees)
    double ele;    //< Elevation (in meters)
    time_t time;   //< Time

  public:
    Pt(string tag, Latitude lat, Longitude lon, double ele, time_t time)
        : tag(tag), lat(lat), lon(lon), ele(ele), time(time) {}

    string getTag() { return tag; }

    Latitude getLat() { return lat; }

    Longitude getLon() { return lon; }

    double getEle() { return ele; }

    time_t getTime() { return time; }
};

#endif