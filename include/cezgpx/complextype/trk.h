#ifndef DEF_TRK
#define DEF_TRK

#include <string>
#include <vector>

#include "extensions.h"
#include "link.h"
#include "trkseg.h"

using namespace std;

class Trk {
    string tag;                    //< XML tag
    string name;                   //< Name
    string cmt;                    //< Comment
    string desc;                   //< Description
    string src;                    //< Source
    Link link;                     //< Link
    unsigned int number;           //< Number
    string type;                   //< Type
    vector<Extensions> extensions; //< Extensions TODO
    vector<Trkseg> trkseg;         //< Track segments

  public:
    Trk(string tag, string name, string cmt, string desc, string src, Link link,
        unsigned int number, string type)
        : tag(tag), name(name), cmt(cmt), desc(desc), src(src), link(link),
          number(number), type(type) {}

    string getTag() { return tag; }

    string getName() { return name; }

    string getCmt() { return cmt; }

    string getDesc() { return desc; }

    string getSrc() { return src; }

    Link getLink() { return link; }

    unsigned int getNumber() { return number; }

    string getType() { return type; }

    vector<Extensions> getExtensions() { return extensions; }

    vector<Trkseg> getTrkseg() { return trkseg; }
};

#endif