#ifndef DEF_WAYPOINT
#define DEF_WAYPOINT

#include "constants.h"
#include <cezgpx/simpletype/latitude.h>
#include <cezgpx/simpletype/longitude.h>
#include "degrees.h"
#include "dgps_station.h"

typedef struct
{
    char tag[TAG_SIZE];     //!< XML tag
    Latitude lat;             //!< Latitude (in degrees)
    Longitude lon;             //!< Longitude (in degrees)
    double ele;             //!< Elevation (in meters)
    void time;              //!< Time
    Degrees mag_var;        //!< Magnetic variation (in degrees) at the point
    double geo_id_height;   //!< Height (in meters) of geoid (mean sea level) above WGS84 earth ellipsoid. As defined in NMEA GGA message.
    char *name;             //!< Name
    char *cmt;              //!< Comment
    char *desc;             //!< Description
    char *src;              //!< Source
    void link;              //!< Link
    char *sym;              //!< Text of GPS symbol name. For interchange with other programs, use the exact spelling of the symbol as displayed on the GPS. If the GPS abbreviates words, spell them out.
    char *type;             //!< Type
    char *fix;              //!< Type of GPX fix
    unsigned int sat;       //!< Number of satellites used to calculate the GPX fix
    double hdop;            //!< Horizontal dilution of precision
    double vdop;            //!< Vertical dilution of precision
    double pdop;            //!< Position dilution of precision
    double age_of_gps_data; //!< Number of seconds since last DGPS update
    dgpsStation dgpsid;     //!< ID of DGPS station used in differential correction
    void extensions;        //!< Extensions
} WayPoint;

#endif