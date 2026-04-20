#ifndef DEF_GPX
#define DEF_GPX

#include <string>
#include <vector>

#include <cezgpx/complextype/extensions.h>
#include <cezgpx/complextype/metadata.h>
#include <cezgpx/complextype/person.h>
#include <cezgpx/complextype/rte.h>
#include <cezgpx/complextype/trk.h>
#include <cezgpx/complextype/wpt.h>

using namespace std;

class Gpx {
    string tag;                    //< XML tag
    string version;                //< Version
    string creator;                //< Creator
    Metadata metadata;             //< Metadata
    vector<Wpt> wpt;               //< Waypoints
    vector<Rte> rte;               //< Routes
    vector<Trk> trk;               //< Tracks
    vector<Extensions> extensions; //< Extensions

  public:
    Gpx(string tag, string version, string creator, Metadata metadata)
        : tag(tag), version(version), creator(creator), metadata(metadata) {}

    string getTag() { return tag; }

    string getVersion() { return version; }

    string getCreator() { return creator; }

    Metadata getMetadata() { return metadata; }

    vector<Wpt> getWpt() { return wpt; }

    vector<Rte> getRte() { return rte; }

    vector<Trk> getTrk() { return trk; }

    vector<Extensions> getExtensions() { return extensions; }
};

#endif