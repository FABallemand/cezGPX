#ifndef DEF_TRKSEG
#define DEF_TRKSEG

#include <string>
#include <vector>

#include <cezgpx/complextype/extensions.h>
#include <cezgpx/complextype/wpt.h>

using namespace std;

class Trkseg {
    string tag;                    //< XML tag
    vector<Wpt> trkpt;             //< Track points TODO
    vector<Extensions> extensions; //< Extensions TODO

  public:
    Trkseg(string tag) : tag(tag) {}

    string getTag() { return tag; }

    vector<Wpt> getTrkpt() { return trkpt; }

    vector<Extensions> getExtensions() { return extensions; }
};

#endif