#ifndef DEF_WPT
#define DEF_WPT

#include <ctime>
#include <iostream>
#include <vector>

#include <cezgpx/complextype/extensions.h>
#include <cezgpx/complextype/link.h>
#include <cezgpx/simpletype/degrees.h>
#include <cezgpx/simpletype/dgpsstation.h>
#include <cezgpx/simpletype/fix.h>
#include <cezgpx/simpletype/latitude.h>
#include <cezgpx/simpletype/longitude.h>

using namespace std;

class Wpt {
    string tag;           //!< XML tag
    Latitude lat;         //!< Latitude (in degrees)
    Longitude lon;        //!< Longitude (in degrees)
    double ele;           //!< Elevation (in meters)
    time_t time;          //!< Time
    double mag_var;       //!< Magnetic variation (in degrees) at the point
    double geo_id_height; //!< Height (in meters) of geoid (mean sea level)
                          //!< above WGS84 earth ellipsoid. As defined in NMEA
                          //!< GGA message.
    string name;          //!< Name
    string cmt;           //!< Comment
    string desc;          //!< Description
    string src;           //!< Source
    Link link;            //!< Link
    string sym; //!< Text of GPS symbol name. For interchange with other
                //!< programs, use the exact spelling of the symbol as displayed
                //!< on the GPS. If the GPS abbreviates words, spell them out.
    string type; //!< Type
    Fix fix;     //!< Type of GPX fix
    int sat;     //!< Number of satellites used to calculate the GPX fix TODO
                 //!< unsigned int
    double hdop; //!< Horizontal dilution of precision
    double vdop; //!< Vertical dilution of precision
    double pdop; //!< Position dilution of precision
    double age_of_gps_data; //!< Number of seconds since last DGPS update
    DgpsStation dgpsid; //!< ID of DGPS station used in differential correction
    vector<Extensions> extensions; //!< Extensions

  public:
    /**
     * \brief Construct a new Way Point object
     *
     * \param tag XML tag
     * \param lat Latitude (in degrees)
     * \param lon Longitude (in degrees)
     * \param ele Elevation (in meters)
     * \param time Time
     * \param mag_var Magnetic variation (in degrees) at the point
     * \param geo_id_height Height (in meters) of geoid (mean sea level) above
     * WGS84 earth ellipsoid. As defined in NMEA GGA message.
     * \param name Name
     * \param cmt Comment
     * \param desc Description
     * \param src Source
     * \param link Link
     * \param sym Text of GPS symbol name. For interchange with other programs,
     * use the exact spelling of the symbol as displayed on the GPS. If the GPS
     * abbreviates words, spell them out.
     * \param type Type
     * \param fix Type of GPX fix
     * \param sat Number of satellites used to calculate the GPX fix
     * \param hdop Horizontal dilution of precision
     * \param vdop Vertical dilution of precision
     * \param pdop Position dilution of precision
     * \param age_of_gps_data Number of seconds since last DGPS update
     * \param dgpsid ID of DGPS station used in differential correction
     * \param extensions Extensions
     */
    Wpt(string tag, Latitude lat, Longitude lon, double ele, time_t time,
        double mag_var, double geo_id_height, string name, string cmt,
        string desc, string src, Link link, string sym, string type, Fix fix,
        int sat, double hdop, double vdop, double pdop, double age_of_gps_data,
        DgpsStation dgpsid)
        : tag(tag), lat(lat), lon(lon), ele(ele), time(time), mag_var(mag_var),
          geo_id_height(geo_id_height), name(name), cmt(cmt), desc(desc),
          src(src), link(link), sym(sym), type(type), fix(fix), sat(sat),
          hdop(hdop), vdop(vdop), pdop(pdop), age_of_gps_data(age_of_gps_data),
          dgpsid(dgpsid){};
    // Wpt(string tag, double lat, double lon, optional<double> ele = nullopt,
    //     optional<time_t> time = nullopt, optional<double> mag_var = nullopt,
    //     optional<double> geo_id_height = nullopt,
    //     optional<string> name = nullopt, optional<string> cmt = nullopt,
    //     optional<string> desc = nullopt, optional<string> src = nullopt,
    //     optional<void> link = nullopt, optional<string> sym = nullopt,
    //     optional<string> type = nullopt, optional<string> fix = nullopt,
    //     optional<int> sat = nullopt, optional<double> hdop = nullopt,
    //     optional<double> vdop = nullopt, optional<double> pdop = nullopt,
    //     optional<double> age_of_gps_data = nullopt,
    //     optional<int> dgpsid = nullopt, optional<void> extensions = nullopt);

    string getTag() { return tag; }

    Latitude getLat() { return lat; }

    Longitude getLon() { return lon; }

    double getEle() { return ele; }

    time_t getTime() { return time; }

    double getMagvar() { return mag_var; }

    double getGeoidheight() { return geo_id_height; }

    string getName() { return name; }

    string getCmt() { return cmt; }

    string getDesc() { return desc; }

    string getSrc() { return src; }

    Link getLink() { return link; }

    string getSym() { return sym; }

    string getType() { return type; }

    Fix getFix() { return fix; }

    int getSat() { return sat; }

    double getHdop() { return hdop; }

    double getVdop() { return vdop; }

    double getPdop() { return pdop; }

    double getAgeofgpsdata() { return age_of_gps_data; }

    DgpsStation getDgpsid() { return dgpsid; }

    vector<Extensions> getExtensions() { return extensions; }
};

#endif