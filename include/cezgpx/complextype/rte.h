#ifndef DEF_RTE
#define DEF_RTE

#include <string>
#include <vector>

#include "extensions.h"
#include "link.h"
#include "wpt.h"

using namespace std;

class Rte {
    string tag;                    //< XML tag
    string name;                   //< Name
    string cmt;                    //< Comment
    string desc;                   //< Description
    string src;                    //< Source
    Link link;                     //< Link
    unsigned int number;           //< Number
    string type;                   //< Type
    vector<Extensions> extensions; //< Extensions TODO
    vector<Wpt> rtept;             //< Waypoints

  public:
    Rte(string tag, string name, string cmt, string desc, string src, Link link,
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

    vector<Wpt> getRtept() { return rtept; }
};

#endif