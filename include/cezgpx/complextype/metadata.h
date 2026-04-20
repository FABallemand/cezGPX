#ifndef DEF_METADATA
#define DEF_METADATA

#include <ctime>
#include <string>
#include <vector>

#include "bounds.h"
#include "copyright.h"
#include "email.h"
#include "extensions.h"
#include "link.h"
#include "person.h"

using namespace std;

class Metadata {
    string tag;                    //< XML tag
    string name;                   //< Name
    string desc;                   //< Description
    Person author;                 //< Author
    Copyright copyright;           //< Copyright
    Link link;                     //< Link
    time_t time;                   //< Time
    string keywords;               //< Keywords
    Bounds bounds;                 //< Bounds
    vector<Extensions> extensions; //< Extensions

  public:
    Metadata(string tag, string name, string desc, Person author,
             Copyright copyright, Link link, time_t time, string keywords,
             Bounds bounds)
        : tag(tag), name(name), desc(desc), author(author),
          copyright(copyright), link(link), time(time), keywords(keywords),
          bounds(bounds) {}

    string getTag() { return tag; }

    string getName() { return name; }

    string getDesc() { return desc; }

    Person getAuthor() { return author; }

    Copyright getCopyright() { return copyright; }

    Link getLink() { return link; }

    time_t getTime() { return time; }

    string getKeywords() { return keywords; }

    Bounds getBounds() { return bounds; }

    vector<Extensions> getExtensions() { return extensions; }
};

#endif